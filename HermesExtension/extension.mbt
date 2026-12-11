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
}

///|
pub(all) struct EngineExtension {
  /// Capability service name installed on the HostSession (e.g. "Gpu", "audio", "fs", "window").
  cap_name : String
  /// Install the capability service(s) on `session` (eager via `install_cap` or lazy via `install_lazy_cap`).
  install : (@HostSession.Session, ExtensionContext) -> Result[Unit, String]
  /// Optional prelude / lazy global installer (re-armed automatically across `Session::reload`).
  install_prelude : ((@HostSession.Session) -> Result[Unit, String])?
  /// Called at the start of each frame before JS `frame()`.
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
/// Host-to-guest event bus (`globalThis.__hostEvent(channel, payloadJson)`).
pub fn dispatch_host_event(
  rt : @HermesRuntime.Runtime,
  channel : String,
  payload_json : String,
) -> Unit {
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
