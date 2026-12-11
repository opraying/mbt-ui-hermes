///|
/// Host context passed to `EngineExtension::install` when mounting onto a Hermes session.
pub(all) struct ExtensionContext {
  scale : Double
  /// Deprecated: read `device.state().dimensions` (live across resizes) when
  /// `device` is `Some`. Kept for one version as the fallback for sessions
  /// booted without a device hub.
  viewport_size : () -> (Double, Double)
  app_id : String
  cpu_count : () -> Int32
  /// The session's device hub (dimensions, scale, appearance, safe area, ...),
  /// shared with the ui-host kernel. `None` when the session was booted on a
  /// kernel without one (`GuestConfig.device` unset).
  device : @UiHostCore.HostDeviceHub?
  /// The session's host-to-guest event router. Emit capability events here
  /// (from `on_begin_frame` or any host callback): the session delivers them
  /// to `globalThis.__hostEvent` before timers and rAF of the next step, and
  /// buffers them while the guest has no listener.
  host_events : HostEventRouter
}

///|
pub(all) struct EngineExtension {
  /// Capability service name installed on the HostSession (e.g. "Gpu", "audio", "fs", "window").
  cap_name : String
  /// Install the capability service(s) on `session` (eager via `install_cap` or lazy via `install_lazy_cap`).
  install : (@HostSession.Session, ExtensionContext) -> Result[Unit, String]
  /// Optional prelude / lazy global installer (re-armed automatically across `Session::reload`).
  install_prelude : ((@HostSession.Session) -> Result[Unit, String])?
  /// Called at the start of each frame, before UI events, host events, timers
  /// and rAF. Poll native event sources here and emit them on
  /// `ExtensionContext.host_events`: they reach JS in this same frame.
  on_begin_frame : () -> Unit
  /// Called during `step_frame` before `session.tick()`; returns true if pending/live work remains.
  on_step_frame : (@HermesRuntime.Runtime) -> Bool
  /// Called at the end of each frame (e.g. GPU present).
  on_end_frame : () -> Unit
  /// Called from `has_pending_io()` to report whether background I/O or events are pending.
  has_pending_io : () -> Bool
  /// Called on display density change.
  on_density_change : (UInt32) -> Unit
  /// Called on `reload_guest` to reset per-guest state without closing persistent handles.
  on_reload : () -> Unit
  /// Called on `close()` and failed `create()` cleanup to release all native resources.
  on_destroy : () -> Unit
}

///|
/// Construct a general `EngineExtension` with default no-op lifecycle hooks.
pub fn EngineExtension::new(
  cap_name : String,
  install~ : (@HostSession.Session, ExtensionContext) -> Result[Unit, String],
  install_prelude~ : ((@HostSession.Session) -> Result[Unit, String])? = None,
  on_begin_frame~ : () -> Unit = fn() { () },
  on_step_frame~ : (@HermesRuntime.Runtime) -> Bool = fn(_) { false },
  on_end_frame~ : () -> Unit = fn() { () },
  has_pending_io~ : () -> Bool = fn() { false },
  on_density_change~ : (UInt32) -> Unit = fn(_) { () },
  on_reload~ : () -> Unit = fn() { () },
  on_destroy~ : () -> Unit = fn() { () },
) -> EngineExtension {
  {
    cap_name,
    install,
    install_prelude,
    on_begin_frame,
    on_step_frame,
    on_end_frame,
    has_pending_io,
    on_density_change,
    on_reload,
    on_destroy,
  }
}

///|
/// Construct a lazy single-`dispatch` `EngineExtension` (e.g. GPU / custom native modules).
pub fn EngineExtension::dispatch(
  cap_name : String,
  dispatch~ : (String, String, BytesView) -> @HostSession.HostRet,
  on_end_frame~ : () -> Unit = fn() { () },
  on_density_change~ : (UInt32) -> Unit = fn(_) { () },
  on_destroy~ : () -> Unit = fn() { () },
  install_prelude~ : ((@HostSession.Session) -> Result[Unit, String])? = None,
) -> EngineExtension {
  let materialized : Ref[Bool] = { val: false, }
  {
    cap_name,
    install: fn(session, ctx) {
      session.install_lazy_cap(cap_name, fn() {
        materialized.val = true
        let density = ctx.scale.round().to_int().max(1).reinterpret_as_uint()
        on_density_change(density)
        let svc = @HostSession.CapService::system(cap_name, ["dispatch"], fn(
          op,
          args,
          _ctx,
        ) {
          match op {
            "dispatch" => {
              let ext_op = @HostValue.arg_str(args, 0)
              let ext_args = @HostValue.arg_str(args, 1)
              let ext_bytes : Bytes = match args.get(2) {
                Some(@HostSession.HostArg::Bytes(b)) => b
                _ => b""
              }
              Ok(dispatch(ext_op, ext_args, ext_bytes[:]))
            }
            _ => Err("unknown \{cap_name} op: \{op}")
          }
        })
        (
          svc,
          Some(fn() {
            if materialized.val {
              materialized.val = false
              on_destroy()
            }
          }),
        )
      }) catch {
        e => return Err("install \{cap_name} extension cap failed: \{e}")
      }
      Ok(())
    },
    install_prelude,
    on_begin_frame: fn() { () },
    on_step_frame: fn(_) { false },
    on_end_frame: fn() { if materialized.val { on_end_frame() } },
    has_pending_io: fn() { false },
    on_density_change,
    on_reload: fn() {
      if materialized.val {
        materialized.val = false
        on_destroy()
      }
    },
    on_destroy: fn() {
      if materialized.val {
        materialized.val = false
        on_destroy()
      }
    },
  }
}

///|
fn release_quiet(v : @HermesRuntime.Value) -> Unit {
  if v.is_valid() {
    v.release() catch {
      _ => ()
    }
  }
}

///|
/// Ensure `hbc` is evaluated at most once per Hermes `Runtime` using a
/// non-enumerable sentinel installed via native `Runtime::define_data_property`.
pub fn ensure_lazy_hbc(
  rt : @HermesRuntime.Runtime,
  sentinel : String,
  hbc : Bytes,
  source_url : String,
) -> Unit raise @HermesRuntime.HermesError {
  let g = rt.global()
  defer release_quiet(g)
  if !g.has(sentinel) {
    let t = @HermesRuntime.Value::from_bool(rt, true)
    defer release_quiet(t)
    rt.define_data_property(
      sentinel,
      t,
      writable=false,
      enumerable=false,
      configurable=true,
    )
    let r = rt.eval_bytecode_view(hbc[:], source_url~, persistent=true)
    release_quiet(r)
  }
}

///|
/// One host-to-guest event: delivered to JS as
/// `globalThis.__hostEvent(channel, payload_json)` (payload as a string).
#derive(Eq)
pub(all) struct HostEvent {
  channel : String
  payload_json : String
}

///|
/// Per-session host-to-guest event queue. Extensions `emit`;
/// `GuestSession::step` delivers queued events in emit order, after UI
/// events and before timers and rAF, once `globalThis.__hostEvent` is
/// callable. Until then events stay buffered: at most `capacity_per_channel`
/// per channel, the oldest of that channel dropped first (`dropped` counts).
pub struct HostEventRouter {
  priv queue : Array[HostEvent]
  priv per_channel : Map[String, Int32]
  priv capacity : Int32
  priv mut dropped : Int32
}

///|
pub fn HostEventRouter::new(
  capacity_per_channel~ : Int32 = 256,
) -> HostEventRouter {
  {
    queue: [],
    per_channel: {},
    capacity: capacity_per_channel.max(1),
    dropped: 0,
  }
}

///|
/// Queue one event; drops the oldest queued event of `channel` when that
/// channel is at capacity.
pub fn HostEventRouter::emit(
  self : HostEventRouter,
  channel : String,
  payload_json : String,
) -> Unit {
  let n = self.per_channel.get(channel).unwrap_or(0)
  if n >= self.capacity {
    for i, e in self.queue {
      if e.channel == channel {
        self.queue.remove(i) |> ignore
        break
      }
    }
    self.dropped += 1
  } else {
    self.per_channel.set(channel, n + 1)
  }
  self.queue.push({ channel, payload_json, })
}

///|
/// Events waiting for delivery.
pub fn HostEventRouter::pending(self : HostEventRouter) -> Int32 {
  self.queue.length()
}

///|
pub fn HostEventRouter::is_empty(self : HostEventRouter) -> Bool {
  self.queue.is_empty()
}

///|
/// Events dropped by the per-channel bound since creation.
pub fn HostEventRouter::dropped(self : HostEventRouter) -> Int32 {
  self.dropped
}

///|
/// Remove and return every queued event, in emit order.
pub fn HostEventRouter::take_all(self : HostEventRouter) -> Array[HostEvent] {
  let out = self.queue.copy()
  self.queue.clear()
  self.per_channel.clear()
  out
}

///|
/// Remove and return the queued (not yet delivered) payloads of `channel`,
/// in emit order. Pull-style ops (`pollEvents`) use this so a pull and the
/// push path never split or duplicate one stream.
pub fn HostEventRouter::take_channel(
  self : HostEventRouter,
  channel : String,
) -> Array[String] {
  guard self.per_channel.contains(channel) else { return [] }
  let out = []
  let keep = []
  for e in self.queue {
    if e.channel == channel {
      out.push(e.payload_json)
    } else {
      keep.push(e)
    }
  }
  self.queue.clear()
  self.queue.append(keep)
  self.per_channel.remove(channel)
  out
}

///|
/// Drop every queued event (not counted in `dropped`).
pub fn HostEventRouter::clear(self : HostEventRouter) -> Unit {
  self.queue.clear()
  self.per_channel.clear()
}

///|
/// Router of the session currently inside `step` (see `run_active`).
let active_router : Ref[HostEventRouter?] = { val: None, }

///|
/// Run `f` with `self` as the active router, so `dispatch_host_event`
/// calls made meanwhile (extension hooks, cap ops) enqueue on it.
/// `GuestSession::step` wraps each frame in this.
pub fn[T] HostEventRouter::run_active(self : HostEventRouter, f : () -> T) -> T {
  let prev = active_router.val
  active_router.val = Some(self)
  let r = f()
  active_router.val = prev
  r
}

///|
/// Host-to-guest event bus (`globalThis.__hostEvent(channel, payloadJson)`).
///
/// Compatibility path: prefer `ExtensionContext.host_events.emit`. Inside a
/// `GuestSession::step` the event is queued on that session's router
/// (buffered while no listener exists, delivered before the step's microtask
/// tick); outside a step it calls `__hostEvent` directly when callable.
pub fn dispatch_host_event(
  rt : @HermesRuntime.Runtime,
  channel : String,
  payload_json : String,
) -> Unit {
  if active_router.val is Some(router) {
    router.emit(channel, payload_json)
    return
  }
  try {
    let g = rt.global()
    defer release_quiet(g)
    let bus_fn = g.get("__hostEvent")
    defer release_quiet(bus_fn)
    if bus_fn.is_callable() {
      bus_fn.call_void_str_2(channel, payload_json)
    }
  } catch {
    _ => ()
  }
}
