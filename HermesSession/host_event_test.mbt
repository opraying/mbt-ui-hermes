///|
/// Guest that records, at every rAF, the host events it has seen so far.
let recorder_app : String =
  #|globalThis.__seen = [];
  #|globalThis.__rafSaw = [];
  #|let f = 0;
  #|function tick() {
  #|  __rafSaw.push(__seen.join(" "));
  #|  f++;
  #|  requestAnimationFrame(tick);
  #|}
  #|requestAnimationFrame(tick);
  #|globalThis.listen = function () {
  #|  globalThis.__hostEvent = function (ch, p) { __seen.push(ch + "=" + p); };
  #|};
  #|// First rAF frame whose callback saw an event containing `tag`.
  #|globalThis.firstSeen = function (tag) {
  #|  return String(__rafSaw.findIndex(function (s) { return s.includes(tag); }));
  #|};

///|
/// Extension that counts frames and hands each frame to `begin` (router path,
/// `on_begin_frame`) and `late` (compatibility path, `on_step_frame`).
fn event_probe(
  router : Ref[@extension.HostEventRouter?],
  begin~ : (Int32, @extension.HostEventRouter) -> Unit = fn(_, _) { () },
  late~ : (Int32, @HermesRuntime.Runtime) -> Unit = fn(_, _) { () },
) -> @extension.EngineExtension {
  let frame : Ref[Int32] = { val: -1, }
  @extension.EngineExtension::new(
    "probe",
    install=fn(_vm, ctx) {
      router.val = Some(ctx.host_events)
      Ok(())
    },
    on_begin_frame=fn() {
      frame.val += 1
      begin(frame.val, router.val.unwrap())
    },
    on_step_frame=fn(rt) {
      late(frame.val, rt)
      false
    },
  )
}

///|
fn boot_recorder(
  ext : @extension.EngineExtension,
) -> @guest_session.GuestSession[Int32] {
  let mock = @HostTesting.MockNativeHost::new()
  @guest_session.GuestSession::boot(
    @UiHost.UiHostSession::new(mock.host_ops()),
    Source(code=recorder_app, source_url="test://recorder.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[ext]),
  ).unwrap()
}

///|
fn js(s : @guest_session.GuestSession[Int32], code : String) -> String raise {
  let v = s.vm.runtime().eval(code, source_url="test://eval.js")
  let out = v.to_string_strict()
  v.release()
  out
}

///|
test "host events emitted before the guest listens are buffered, then delivered in order" {
  let router : Ref[@extension.HostEventRouter?] = { val: None, }
  let s = boot_recorder(
    event_probe(router, begin=fn(frame, r) {
      if frame == 0 {
        r.emit("tray", "[1]")
        r.emit("hotkeys", "[\"k\"]")
      } else if frame == 1 {
        r.emit("tray", "[2]")
      }
    }),
  )
  let _ = s.run_frames(frames=2).unwrap()
  assert_eq(js(s, "__seen.join(' ')"), "")
  assert_eq(s.host_events().pending(), 3)
  // No listener: buffered events do not keep the frame loop awake.
  assert_false(s.has_pending_io())
  ignore(js(s, "listen(); ''"))
  assert_true(s.has_pending_io())
  let _ = s.run_frames(frames=1, start_ms=32.0).unwrap()
  assert_eq(js(s, "__seen.join(' ')"), "tray=[1] hotkeys=[\"k\"] tray=[2]")
  assert_eq(s.host_events().pending(), 0)
  assert_eq(s.host_events().dropped(), 0)
  s.close()
}

///|
test "a host event emitted in frame N is visible to rAF of frame N" {
  let router : Ref[@extension.HostEventRouter?] = { val: None, }
  let s = boot_recorder(
    event_probe(
      router,
      begin=fn(frame, r) { if frame == 3 { r.emit("tray", "early") } },
      late=fn(frame, rt) {
        if frame == 3 {
          @extension.dispatch_host_event(rt, "tray", "late")
        }
      },
    ),
  )
  ignore(js(s, "listen(); ''"))
  let _ = s.run_frames(frames=5).unwrap()
  assert_eq(js(s, "firstSeen('early')"), "3")
  // `dispatch_host_event` from `on_step_frame` runs after rAF: next frame.
  assert_eq(js(s, "firstSeen('late')"), "4")
  assert_eq(js(s, "__seen.join(' ')"), "tray=early tray=late")
  s.close()
}

///|
test "dispatch_host_event inside a step is buffered until a listener exists" {
  let router : Ref[@extension.HostEventRouter?] = { val: None, }
  let s = boot_recorder(
    event_probe(router, late=fn(frame, rt) {
      if frame == 0 {
        @extension.dispatch_host_event(rt, "filePanel", "ready")
      }
    }),
  )
  let _ = s.run_frames(frames=1).unwrap()
  assert_eq(s.host_events().pending(), 1)
  ignore(js(s, "listen(); ''"))
  let _ = s.run_frames(frames=1, start_ms=16.0).unwrap()
  assert_eq(js(s, "__seen.join(' ')"), "filePanel=ready")
  s.close()
}

///|
test "HostEventRouter: per-channel bound drops oldest; take_channel keeps other channels" {
  let r = @extension.HostEventRouter::new(capacity_per_channel=2)
  r.emit("a", "1")
  r.emit("b", "1")
  r.emit("a", "2")
  r.emit("a", "3")
  assert_eq(r.dropped(), 1)
  assert_eq(r.pending(), 3)
  assert_eq(r.take_channel("a"), ["2", "3"])
  assert_eq(r.take_channel("a"), [])
  r.emit("a", "4")
  assert_eq(r.take_all().map(fn(e) { e.channel + e.payload_json }), ["b1", "a4"])
  assert_true(r.is_empty())
}

///|
/// Frame at which a capability event becomes visible to the guest's rAF code:
/// the pre-0.1.3 direct call from `on_step_frame` vs the router.
test "host event latency: legacy on_step_frame push vs router" {
  let emit_frame = 3
  let router : Ref[@extension.HostEventRouter?] = { val: None, }
  let s = boot_recorder(
    event_probe(
      router,
      begin=fn(frame, r) { if frame == emit_frame { r.emit("tray", "router") } },
      late=fn(frame, rt) {
        if frame == emit_frame {
          // What `dispatch_host_event` did before the router existed.
          try {
            let g = rt.global()
            let bus = g.get("__hostEvent")
            if bus.is_callable() {
              bus.call_void_str_2("tray", "legacy")
            }
            bus.release()
            g.release()
          } catch {
            _ => ()
          }
        }
      },
    ),
  )
  ignore(js(s, "listen(); ''"))
  let _ = s.run_frames(frames=emit_frame + 3).unwrap()
  let legacy = js(s, "firstSeen('legacy')")
  let routed = js(s, "firstSeen('router')")
  println(
    "bench host_event_latency emit_frame=\{emit_frame} legacy_visible_raf_frame=\{legacy} router_visible_raf_frame=\{routed}",
  )
  assert_eq(legacy, (emit_frame + 1).to_string())
  assert_eq(routed, emit_frame.to_string())
  s.close()
}
