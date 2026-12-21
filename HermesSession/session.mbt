///|
/// A Hermes guest running on the shared ui-host kernel.
pub struct GuestSession[Node] {
  vm : @HostSession.Session
  kernel : @UiHost.UiHostSession[Node]
  ui : @host_guest.HostGuestUi[Node]
  priv device : @UiHostCore.HostDeviceHub?
  priv clock : @clock.HostClock
  priv mut timers : Map[Int32, @clock.TimerId]
  priv mut fired : Array[Int32]
  priv mut ui_epoch : UInt64
  priv mut timer_epoch : UInt64
  priv mut next_timer : Int32
  priv mut frame_requested : Bool
  priv mut closed : Bool
  priv extensions : Array[@extension.EngineExtension]
  priv mut installed_ext_count : Int32
  priv dispose_components : (() -> Unit)?
  priv inspector : ((String) -> Unit)?
  priv cdp_inbox : Array[String]
  priv host_events : @extension.HostEventRouter
  priv now_ms : (() -> Double)?
  priv expected_schema : String?
}

///|
/// Host facts handed to engine extensions (capabilities) at install time.
pub(all) struct GuestConfig {
  app_id : String
  scale : Double
  cpu_count : () -> Int32
  /// Device hub the kernel was created with (`UiHostSession::new(device=hub)`).
  /// `boot` only hands it to extensions (`ExtensionContext.device`), falling
  /// back to the kernel's own hub when unset; `mount` creates the kernel on it.
  device : @UiHostCore.HostDeviceHub?
  extensions : Array[@extension.EngineExtension]
  /// Base realm (Web/Node globals) evaluated first on every fresh runtime,
  /// before the engine prelude (which owns timers / rAF / performance).
  realm_floor : ((@HermesRuntime.Runtime) -> Unit raise @HermesRuntime.HermesError)?
  /// Install the native reactive graph (`__hostR`) before the guest boots.
  reactive : Bool
  /// Chrome DevTools Protocol: attach an inspector before the guest boots;
  /// outbound CDP JSON goes to this sink (the shell's WebSocket).
  inspector : ((String) -> Unit)?
  /// The host's frame clock, in the time base it passes to `step`. When set,
  /// the session clock is advanced to it right before the guest script
  /// evaluates (boot and reload), so timers armed while the script runs count
  /// from the current time instead of the last frame (or 0 at boot).
  now_ms : (() -> Double)?
  /// Optional expected UI bridge schema hash (or full `protocol_info()`
  /// string). Checked in `boot` and `reload` before evaluating the payload.
  expected_schema : String?
}

///|
pub fn GuestConfig::new(
  app_id~ : String = "app",
  scale~ : Double = 1.0,
  cpu_count~ : () -> Int32 = fn() { 1 },
  device~ : @UiHostCore.HostDeviceHub? = None,
  extensions~ : Array[@extension.EngineExtension] = [],
  realm_floor~ : ((@HermesRuntime.Runtime) -> Unit raise @HermesRuntime.HermesError)? = None,
  reactive~ : Bool = true,
  inspector~ : ((String) -> Unit)? = None,
  now_ms~ : (() -> Double)? = None,
  expected_schema~ : String? = None,
) -> GuestConfig {
  {
    app_id,
    scale,
    cpu_count,
    device,
    extensions,
    realm_floor,
    reactive,
    inspector,
    now_ms,
    expected_schema,
  }
}

///|
fn internal(e : @HermesRuntime.HermesError) -> @HostValue.HostError {
  @HostValue.HostError::internal(e.to_string())
}

///|
fn[Node] GuestSession::clock_service(
  self : GuestSession[Node],
) -> @HostSession.CapService {
  @HostSession.CapService::system(
    "clock",
    ["now", "after", "cancel", "requestFrame"],
    fn(op, args, _ctx) {
      match op {
        "now" => Ok(Number(self.clock.now_ms()))
        "after" => {
          let ms = match args.get(0) {
            Some(Number(n)) => n
            _ => 0.0
          }
          let repeat = args.get(1) is Some(Bool(true))
          let id = self.next_timer
          self.next_timer += 1
          let epoch = self.timer_epoch
          let fire = fn() { if self.ui_epoch == epoch { self.fired.push(id) } }
          let tid = if repeat {
            self.clock.schedule_every(@clock.ms_to_us(ms), fire)
          } else {
            self.clock.schedule_after(@clock.ms_to_us(ms), fire)
          }
          self.timers.set(id, tid)
          Ok(Number(id.to_double()))
        }
        "cancel" => {
          match args.get(0) {
            Some(Number(n)) =>
              match self.timers.get(n.to_int()) {
                Some(tid) => {
                  ignore(self.clock.cancel(tid))
                  self.timers.remove(n.to_int())
                }
                None => ()
              }
            _ => ()
          }
          Ok(Void)
        }
        "requestFrame" => {
          self.frame_requested = true
          Ok(Void)
        }
        _ => Err("clock.\{op}: unsupported op")
      }
    },
  )
}

///|
/// Create the VM, mount `__host.ui` / `__host.clock` and the engine prelude,
/// then boot `payload`. The kernel is owned by the caller's platform wiring.
pub fn[Node] GuestSession::boot(
  kernel : @UiHost.UiHostSession[Node],
  payload : @HostSession.GuestPayload,
  config~ : GuestConfig = GuestConfig::new(),
  components~ : ((@host_guest.HostGuestUi[Node]) -> () -> Unit)? = None,
  setup_session~ : ((@UiHost.UiHostSession[Node]) -> Unit)? = None,
) -> Result[GuestSession[Node], @HostValue.HostError] {
  if config.expected_schema is Some(expected) {
    if @ui_bridge.check_protocol_schema(expected) is Err(e) {
      return Err(e)
    }
  }
  // The CDP agent needs the interpreter (no JIT) to step and pause.
  let hermes_config = if config.inspector is Some(_) {
    { ..@HermesRuntime.Config::default(), enable_jit: false, }
  } else {
    @HermesRuntime.Config::default()
  }
  let vm = @HostSession.Session::new(config=hermes_config, root_name="__host") catch {
    e => return Err(internal(e))
  }
  match setup_session {
    Some(setup) => setup(kernel)
    None => ()
  }
  let ui = @host_guest.HostGuestUi::new(kernel)
  let device = match config.device {
    Some(hub) => Some(hub)
    None => kernel.device_hub()
  }
  // Component hosts (`kit:<Name>`) are plugged in by the embedder.
  let dispose_components = components.map(fn(install) { install(ui) })
  let self : GuestSession[Node] = {
    vm,
    kernel,
    ui,
    device,
    dispose_components,
    clock: @clock.HostClock::new(initial_us=0L),
    timers: {},
    fired: [],
    ui_epoch: 1UL,
    timer_epoch: 1UL,
    next_timer: 1,
    frame_requested: false,
    closed: false,
    extensions: config.extensions,
    installed_ext_count: 0,
    inspector: config.inspector,
    cdp_inbox: [],
    host_events: @extension.HostEventRouter::new(),
    now_ms: config.now_ms,
    expected_schema: config.expected_schema,
  }
  let ext_ctx : @extension.ExtensionContext = {
    scale: config.scale,
    app_id: config.app_id,
    cpu_count: config.cpu_count,
    device,
    host_events: self.host_events,
  }
  try {
    @ui_bridge.install(vm, self.ui)
    vm.install_cap(self.clock_service())
    // Runs now and on every reload's fresh runtime, before the payload.
    // Realm floor first: the engine prelude owns timers / rAF / performance.
    let realm_floor = config.realm_floor
    let reactive = config.reactive
    vm.on_prepare_runtime(fn(rt) raise {
      install_platform_global(rt)
      match realm_floor {
        Some(install) => install(rt)
        None => ()
      }
      // Bytecode, so lean slices (no JS parser) boot too.
      let p = rt.eval_bytecode_view(
        engine_prelude_hbc[:],
        source_url="ui-hermes://engine-prelude.js",
        persistent=true,
      )
      p.release()
      if reactive {
        @reactive_kernel.install(rt)
      }
    })
    for ext in self.extensions {
      let installed = match (ext.install)(vm, ext_ctx) {
        Ok(_) =>
          match ext.install_prelude {
            Some(f) => f(vm)
            None => Ok(())
          }
        Err(e) => Err(e)
      }
      if installed is Err(msg) {
        self.cleanup_failed_boot()
        return Err(
          @HostValue.HostError::internal("extension \{ext.cap_name}: \{msg}"),
        )
      }
      self.installed_ext_count += 1
    }
    if config.inspector is Some(_) {
      // Before boot, so DevTools sees every script the guest parses.
      ignore(vm.attach_cdp())
    }
    self.sync_clock()
    let r = vm.boot_guest(payload)
    r.release()
    self.pump_inspector()
  } catch {
    e => {
      self.cleanup_failed_boot()
      return Err(internal(e))
    }
  }
  Ok(self)
}

///|
fn[Node] GuestSession::cleanup_failed_boot(self : GuestSession[Node]) -> Unit {
  self.destroy_extensions()
  self.ui.detach_events()
  match self.dispose_components {
    Some(dispose) => dispose()
    None => ()
  }
  self.vm.close()
}

///|
/// Build the kernel and boot `payload` the way `NativeSession` is built: the
/// device hub first (`device`, else `config.device`, else a new hub seeded
/// from `host_ops.viewport_size`), then `UiHostSession::new(host_ops,
/// device=hub)`, then `boot`. The kernel and every extension
/// (`ExtensionContext.device`) share that hub, so platform environment
/// changes go through `hub.apply(...)` once. The session owns the kernel.
pub fn[Node] GuestSession::mount(
  host_ops : @UiHost.HostOps[Node],
  payload : @HostSession.GuestPayload,
  config~ : GuestConfig = GuestConfig::new(),
  components~ : ((@host_guest.HostGuestUi[Node]) -> () -> Unit)? = None,
  setup_session~ : ((@UiHost.UiHostSession[Node]) -> Unit)? = None,
  device~ : @UiHostCore.HostDeviceHub? = None,
) -> Result[GuestSession[Node], @HostValue.HostError] {
  let hub = match (device, config.device) {
    (Some(hub), _) | (None, Some(hub)) => hub
    (None, None) => {
      let (width, height, scale) = (host_ops.viewport_size)()
      @UiHostCore.HostDeviceHub::new(initial={
        ..@UiHostCore.DeviceState::default(),
        dimensions: { width, height, scale, },
      })
    }
  }
  let kernel = @UiHost.UiHostSession::new(host_ops, device=hub)
  let booted = GuestSession::boot(
    kernel,
    payload,
    config={ ..config, device: Some(hub), },
    components~,
    setup_session~,
  )
  if booted is Err(_) {
    kernel.dispose()
  }
  booted
}

///|
/// The device hub shared by the kernel and extensions: always `Some` after
/// `mount`; after `boot`, `GuestConfig.device`, else the kernel's own hub
/// (`UiHostSession::device_hub`), else `None`.
pub fn[Node] GuestSession::device_hub(
  self : GuestSession[Node],
) -> @UiHostCore.HostDeviceHub? {
  self.device
}

///|
/// Queue one inbound CDP JSON-RPC message (from the shell's WebSocket); it
/// is handled at the next step. Wake the frame loop after calling.
pub fn[Node] GuestSession::inspector_receive(
  self : GuestSession[Node],
  json : String,
) -> Unit {
  if self.inspector is Some(_) && !self.closed {
    self.cdp_inbox.push(json)
  }
}

///|
/// Feed queued CDP commands to the agent, then flush its replies and
/// events (console, script parsed, …) to the inspector sink.
fn[Node] GuestSession::pump_inspector(self : GuestSession[Node]) -> Unit {
  guard self.inspector is Some(send) else { return }
  if !self.cdp_inbox.is_empty() {
    let batch = self.cdp_inbox.copy()
    self.cdp_inbox.clear()
    for cmd in batch {
      ignore(self.vm.cdp_handle_command(cmd)) catch {
        _ => ()
      }
    }
  }
  for msg in self.vm.cdp_drain_outbound() {
    send(msg)
  }
}

///|
/// Protocol handshake string advertised by this session's UI bridge:
/// `"<version>:<schema_hash>:<capabilities>"`.
pub fn[Node] GuestSession::protocol_info(self : GuestSession[Node]) -> String {
  ignore(self)
  @ui_bridge.protocol_info()
}

///|
/// Monotonic UI generation counter: starts at `1` on boot and increments by `1`
/// on each successful `reload`. Failed reloads leave `ui_epoch` unchanged.
pub fn[Node] GuestSession::ui_epoch(self : GuestSession[Node]) -> UInt64 {
  self.ui_epoch
}

///|
/// Hot reload in place with atomic failure rollback:
/// - Validates `expected_schema` (if supplied here or in `GuestConfig`) before
///   mutating any live state.
/// - Stages timers, frame requests, and host events while the new payload
///   boots. If the new payload fails, any partial root children and timers it
///   created are cleaned up, the previous guest's UI, timers, host events, and
///   extensions remain intact, and `ui_epoch` is not incremented.
/// - On success, old timers are cancelled, `ui_epoch` increments, extensions
///   receive `on_reload()`, stale pre-reload UI/host events are dropped, and
///   old root children are destroyed.
pub fn[Node] GuestSession::reload(
  self : GuestSession[Node],
  payload? : @HostSession.GuestPayload,
  expected_schema? : String,
) -> Result[Unit, @HostValue.HostError] {
  if self.closed {
    return Err(@HostValue.HostError::closed("GuestSession is closed"))
  }
  let schema = match expected_schema {
    Some(s) => Some(s)
    None => self.expected_schema
  }
  if schema is Some(expected) {
    if @ui_bridge.check_protocol_schema(expected) is Err(e) {
      return Err(e)
    }
  }
  let old_ui = self.kernel.children_of(self.kernel.root_id())
  let saved_timers = self.timers
  let saved_fired = self.fired
  let saved_frame_requested = self.frame_requested
  let saved_host_events = self.host_events.take_all()
  self.timers = {}
  self.fired = []
  self.frame_requested = false
  self.timer_epoch = self.ui_epoch + 1UL
  self.sync_clock()
  try {
    let v = match payload {
      Some(p) => self.vm.reload(payload=p)
      None => self.vm.reload()
    }
    v.release()
  } catch {
    e => {
      for _, tid in self.timers {
        ignore(self.clock.cancel(tid))
      }
      self.timers = saved_timers
      self.fired = saved_fired
      self.frame_requested = saved_frame_requested
      self.timer_epoch = self.ui_epoch
      self.host_events.clear()
      for ev in saved_host_events {
        self.host_events.emit(ev.channel, ev.payload_json)
      }
      let after_ui = self.kernel.children_of(self.kernel.root_id())
      for id in after_ui {
        if !old_ui.contains(id) {
          ignore(@UiGuest.GuestUi::destroy(self.ui, id))
        }
      }
      return Err(internal(e))
    }
  }
  for _, tid in saved_timers {
    ignore(self.clock.cancel(tid))
  }
  self.ui_epoch += 1UL
  for ext in self.extensions {
    (ext.on_reload)()
  }
  ignore(@UiGuest.GuestUi::drain_events(self.ui))
  for id in old_ui {
    ignore(@UiGuest.GuestUi::destroy(self.ui, id))
  }
  ignore(@UiGuest.GuestUi::drain_events(self.ui))
  Ok(())
}

///|
/// Advance the session clock to the host's frame clock (`GuestConfig.now_ms`)
/// before guest script evaluates; without one the clock waits for `step`.
fn[Node] GuestSession::sync_clock(self : GuestSession[Node]) -> Unit {
  match self.now_ms {
    Some(now) => ignore(self.clock.advance_to(@clock.ms_to_us(now())))
    None => ()
  }
}

///|
fn[Node] GuestSession::destroy_extensions(self : GuestSession[Node]) -> Unit {
  let limit = self.installed_ext_count.min(self.extensions.length())
  self.installed_ext_count = 0
  let mut i = limit - 1
  while i >= 0 {
    (self.extensions[i].on_destroy)()
    i -= 1
  }
}

///|
fn[Node] GuestSession::call(
  self : GuestSession[Node],
  name : String,
  args_json : String,
) -> Result[Unit, @HostValue.HostError] {
  try {
    ignore(self.vm.call_json(name, args_json))
    Ok(())
  } catch {
    e => Err(internal(e))
  }
}

///|
fn ids_json(ids : Array[Int32]) -> String {
  let parts = ids.map(fn(i) { i.to_string() })
  "[[" + parts.join(",") + "]]"
}

///|
/// The session's host-to-guest event router (also handed to extensions as
/// `ExtensionContext.host_events`).
pub fn[Node] GuestSession::host_events(
  self : GuestSession[Node],
) -> @extension.HostEventRouter {
  self.host_events
}

///|
/// Queue `globalThis.__hostEvent(channel, payload_json)` for the guest: it is
/// delivered at the next `step`, before timers and rAF, or buffered until the
/// guest installs `__hostEvent`. Wake the frame loop after calling.
pub fn[Node] GuestSession::emit_host_event(
  self : GuestSession[Node],
  channel : String,
  payload_json : String,
) -> Unit {
  if !self.closed {
    self.host_events.emit(channel, payload_json)
  }
}

///|
/// Queued host events can be delivered now (the guest has a listener).
fn[Node] GuestSession::host_events_deliverable(
  self : GuestSession[Node],
) -> Bool {
  !self.host_events.is_empty() && self.vm.has_function("__hostEvent")
}

///|
/// Deliver every queued host event in one JS call, in emit order. Without a
/// `__hostEvent` listener the queue is kept for a later frame.
fn[Node] GuestSession::deliver_host_events(
  self : GuestSession[Node],
) -> Result[Unit, @HostValue.HostError] {
  guard self.host_events_deliverable() else { return Ok(()) }
  let batch = self.host_events
    .take_all()
    .map(fn(e) {
      Json::array([Json::string(e.channel), Json::string(e.payload_json)])
    })
  self.call("__engineHostEvents", Json::array([Json::array(batch)]).stringify())
}

///|
/// One frame: clock → kernel events → host events → timers → rAF →
/// extension step + late host events → microtasks/tasks → kernel flush +
/// animation step. Host events emitted before the frame (extension
/// `on_begin_frame`, host callbacks) are visible to this frame's timers and
/// rAF.
pub fn[Node] GuestSession::step(
  self : GuestSession[Node],
  now_ms : Double,
) -> Result[Bool, @HostValue.HostError] {
  if self.closed {
    return Err(@HostValue.HostError::closed("GuestSession is closed"))
  }
  self.host_events.run_active(fn() { self.step_frame(now_ms) })
}

///|
fn[Node] GuestSession::step_frame(
  self : GuestSession[Node],
  now_ms : Double,
) -> Result[Bool, @HostValue.HostError] {
  ignore(self.clock.advance_to(@clock.ms_to_us(now_ms)))
  self.pump_inspector()
  for ext in self.extensions {
    (ext.on_begin_frame)()
  }
  let events = @UiGuest.GuestUi::drain_events(self.ui)
  if !events.is_empty() {
    match
      self.call(
        "__engineDispatch",
        "[" + @ui_bridge.encode_events(events) + "]",
      ) {
      Err(e) => return Err(e)
      Ok(_) => ()
    }
  }
  if self.deliver_host_events() is Err(e) {
    return Err(e)
  }
  if !self.fired.is_empty() {
    let ids = self.fired.copy()
    self.fired.clear()
    match self.call("__engineFire", ids_json(ids)) {
      Err(e) => return Err(e)
      Ok(_) => ()
    }
  }
  if self.frame_requested {
    self.frame_requested = false
    match self.call("__engineFrame", "[\{now_ms}]") {
      Err(e) => return Err(e)
      Ok(_) => ()
    }
  }
  let mut ext_live = false
  for ext in self.extensions {
    if (ext.on_step_frame)(self.vm.runtime()) {
      ext_live = true
    }
  }
  // Events queued by `on_step_frame` / `dispatch_host_event` this frame.
  if self.deliver_host_events() is Err(e) {
    return Err(e)
  }
  ignore(self.vm.tick()) catch {
    e => return Err(internal(e))
  }
  @UiGuest.GuestUi::flush(self.ui)
  self.pump_inspector()
  let animating = self.kernel.advance_frame_ms(now_ms)
  for ext in self.extensions {
    (ext.on_end_frame)()
  }
  Ok(
    animating ||
    ext_live ||
    self.frame_requested ||
    self.kernel.has_active_animations() ||
    self.host_events_deliverable(),
  )
}

///|
pub fn[Node] GuestSession::has_pending_io(self : GuestSession[Node]) -> Bool {
  if self.vm.has_pending_work() ||
    !self.cdp_inbox.is_empty() ||
    self.host_events_deliverable() {
    return true
  }
  for ext in self.extensions {
    if (ext.has_pending_io)() {
      return true
    }
  }
  false
}

///|
pub fn[Node] GuestSession::close(self : GuestSession[Node]) -> Unit {
  if self.closed {
    return
  }
  self.closed = true
  self.host_events.clear()
  self.destroy_extensions()
  self.vm.close()
  self.ui.detach_events()
  match self.dispose_components {
    Some(dispose) => dispose()
    None => ()
  }
  self.kernel.dispose()
}

///|
/// Milliseconds the host may sleep before the next frame is due (`0.0` = run
/// a frame now): pending frame requests, fired timers, I/O, or the next timer.
pub fn[Node] GuestSession::idle_wait_ms(
  self : GuestSession[Node],
  now_ms : Double,
) -> Double {
  if self.frame_requested || !self.fired.is_empty() || self.has_pending_io() {
    return 0.0
  }
  match self.clock.next_wake_ms(now_ms) {
    Some(w) => if w < 0.0 { 0.0 } else { w }
    None => 500.0
  }
}

///|
/// The ui-host kernel this guest renders into. Window-environment changes
/// (resize, safe area, dark mode, RTL, reduce motion, window active) are
/// kernel concerns: apply them here exactly as for a native app.
pub fn[Node] GuestSession::kernel(
  self : GuestSession[Node],
) -> @UiHost.UiHostSession[Node] {
  self.kernel
}

///|
/// Result of `GuestSession::run_frames`.
pub(all) struct FrameRun {
  /// Frames that ran to completion.
  frames_run : Int32
  /// Virtual clock after the last frame.
  end_ms : Double
  /// The last frame asked for another one.
  wants_next_frame : Bool
}

///|
/// A frame failed; the session stays open for the caller to inspect and close.
pub(all) struct FrameFailure {
  frame : Int32
  error : @HostValue.HostError
}

///|
/// Fixed-step headless drive: `frames` frames spaced `frame_ms` apart on a
/// virtual clock from `start_ms`, stopping once the clock passes
/// `quit_after_ms`. Does not close the session.
pub fn[Node] GuestSession::run_frames(
  self : GuestSession[Node],
  frames~ : Int32,
  frame_ms~ : Double = 1000.0 / 60.0,
  start_ms~ : Double = 0.0,
  quit_after_ms~ : Double? = None,
) -> Result[FrameRun, FrameFailure] {
  let mut now_ms = start_ms
  let mut frames_run = 0
  let mut wants_next_frame = false
  while frames_run < frames {
    match self.step(now_ms) {
      Ok(w) => wants_next_frame = w
      Err(error) => return Err({ frame: frames_run, error, })
    }
    frames_run += 1
    now_ms += frame_ms
    match quit_after_ms {
      Some(limit) if now_ms >= limit => break
      _ => ()
    }
  }
  Ok({ frames_run, end_ms: now_ms, wants_next_frame, })
}

///|
pub fn[Node] GuestSession::is_closed(self : GuestSession[Node]) -> Bool {
  self.closed
}
