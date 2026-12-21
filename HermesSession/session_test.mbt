///|
let counter_app : String =
  #|(function () {
  #|  const ui = globalThis.__host.ui;
  #|  const col = ui.create("ui:vstack");
  #|  ui.setProp(col, "class", "p-4 gap-2 bg-white dark:bg-slate-900");
  #|  ui.setProp(col, "testid", "col");
  #|  const label = ui.create("ui:label");
  #|  ui.setProp(label, "testid", "count");
  #|  ui.setProp(label, "text", "0");
  #|  const btn = ui.create("ui:button");
  #|  ui.setProp(btn, "testid", "inc");
  #|  ui.setProp(btn, "title", "+1");
  #|  ui.insertBefore(col, label);
  #|  ui.insertBefore(col, btn);
  #|  ui.insertBefore(ui.root(), col);
  #|  let n = 0;
  #|  __engine.on(btn, function (name) {
  #|    if (name === "press") { n++; ui.setProp(label, "text", String(n)); }
  #|  });
  #|  setTimeout(function () { ui.setProp(btn, "title", "ready"); }, 100);
  #|  requestAnimationFrame(function (now) { globalThis.__firstFrame = now; });
  #|})();

///|
test "Hermes guest on the ui-host kernel via the shared launcher" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(code=counter_app, source_url="test://counter.js", typescript=false),
  ).unwrap()
  // Frames 0..5 at 16ms: rAF runs on the first frame, the timer is not due yet.
  let r1 = s.run_frames(frames=6, frame_ms=16.0).unwrap()
  assert_eq(r1.frames_run, 6)
  let label = mock.node_by_testid("count").unwrap()
  let btn = mock.node_by_testid("inc").unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("0")))
  assert_true(mock.prop_of(btn, "title") is Some(Title("+1")))
  // Native press → kernel event → JS handler → native prop update.
  mock.click(btn)
  mock.click(btn)
  let _ = s.run_frames(frames=1, frame_ms=16.0, start_ms=96.0).unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("2")))
  // Virtual clock: setTimeout(100) fires once the frame clock passes 100ms.
  let _ = s.run_frames(frames=1, frame_ms=16.0, start_ms=112.0).unwrap()
  assert_true(mock.prop_of(btn, "title") is Some(Title("ready")))
  // Environment changes are kernel concerns.
  let col = mock.node_by_testid("col").unwrap()
  let light = mock.visuals_of(col).unwrap().view.background
  s.kernel().set_dark_mode(true)
  assert_true(mock.visuals_of(col).unwrap().view.background != light)
  s.close()
  s.close()
  assert_true(s.is_closed())
  match s.step(500.0) {
    Err(e) => assert_eq(e.code, Closed)
    Ok(_) => fail("closed session must not step")
  }
}

///|
test "guest boot errors are structured" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  match
    @guest_session.GuestSession::boot(
      kernel,
      Source(
        code="throw new Error('boom')",
        source_url="test://boom.js",
        typescript=false,
      ),
    ) {
    Err(e) => {
      assert_eq(e.code, Internal)
      assert_true(e.message.contains("boom"))
    }
    Ok(_) => fail("boot must fail")
  }
}

///|
test "reload swaps the guest in place: old UI gone, preludes and __hostR replayed" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let v1 =
    #|const l = __host.ui.create("ui:label");
    #|__host.ui.setProp(l, "testid", "v1");
    #|__host.ui.setProp(l, "text", "one");
    #|__host.ui.insertBefore(__host.ui.root(), l);
    #|setTimeout(function () { __host.ui.setProp(l, "text", "late"); }, 50);
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(code=v1, source_url="test://v1.js", typescript=false),
  ).unwrap()
  let _ = s.run_frames(frames=1).unwrap()
  assert_true(mock.node_by_testid("v1") is Some(_))
  let v2 =
    #|const [n, setN] = __hostR.createSignal(1);
    #|const l = __host.ui.create("ui:label");
    #|__host.ui.setProp(l, "testid", "v2");
    #|__host.ui.insertBefore(__host.ui.root(), l);
    #|__hostR.createRoot(function () {
    #|  __hostR.createRenderEffect(function () { __host.ui.setProp(l, "text", "n=" + n()); });
    #|});
    #|setTimeout(function () { setN(2); }, 10);
  match
    s.reload(
      payload=Source(code=v2, source_url="test://v2.js", typescript=false),
    ) {
    Ok(_) => ()
    Err(e) => fail(e.to_string())
  }
  let _ = s.run_frames(frames=8, frame_ms=16.0, start_ms=16.0).unwrap()
  assert_true(mock.node_by_testid("v1") is None)
  let n = mock.node_by_testid("v2").unwrap()
  assert_true(mock.prop_of(n, "text") is Some(Text("n=2")))
  // A broken payload leaves the running guest alone.
  assert_true(
    s.reload(
      payload=Source(
        code="throw new Error('boom')",
        source_url="test://bad.js",
        typescript=false,
      ),
    )
    is Err(_),
  )
  assert_true(mock.node_by_testid("v2") is Some(_))
  s.close()
}

///|
test "inspector: CDP commands round-trip through step, console reaches DevTools" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let out : Array[String] = []
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(
      code="globalThis.answer = 41;",
      source_url="test://app.js",
      typescript=false,
    ),
    config=@guest_session.GuestConfig::new(
      inspector=Some(fn(m) { out.push(m) }),
    ),
  )
  // Release kits have no CDP agent: asking for one fails the boot.
  if !@HermesRuntime.is_debugger_available() {
    assert_true(s is Err(_))
    return
  }
  let s = match s {
    Ok(s) => s
    Err(e) => fail("boot: \{e}")
  }
  s.inspector_receive(
    "{\"id\":7,\"method\":\"Runtime.evaluate\",\"params\":{\"expression\":\"answer + 1\"}}",
  )
  assert_true(s.has_pending_io())
  let _ = s.run_frames(frames=2).unwrap()
  let reply = out.filter(fn(m) { m.contains("\"id\":7") })
  assert_eq(reply.length(), 1)
  assert_true(reply[0].contains("42"))
  s.inspector_receive(
    "{\"id\":8,\"method\":\"Runtime.evaluate\",\"params\":{\"expression\":\"console.log('hi from guest')\"}}",
  )
  let _ = s.run_frames(frames=2, start_ms=40.0).unwrap()
  assert_true(
    out.any(fn(m) {
      m.contains("Runtime.consoleAPICalled") && m.contains("hi from guest")
    }),
  )
  s.close()
}

///|
/// `HERMES_LEAN=1` links the lean kit, which has no JS parser
/// (`./scripts/ci.sh` runs the `lean:` tests that way).
fn lean_kit_requested() -> Bool {
  @env.get_env_var("HERMES_LEAN") == Some("1")
}

///|
test "lean: engine prelude, reactive kernel and guest boot and reload from bytecode" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let payload : @HostSession.GuestPayload = BytecodeView(
    lean_guest_hbc[:],
    source_url="test://lean_guest.js",
  )
  let s = @guest_session.GuestSession::boot(kernel, payload).unwrap()
  let rt = s.vm.runtime()
  if lean_kit_requested() {
    // The lean kit really is linked: source never parses.
    let parsed = try {
      rt.eval("1").release()
      true
    } catch {
      _ => false
    }
    assert_false(parsed)
  }
  let trace = fn() raise {
    let g = rt.global()
    let v = g.get("__leanTrace")
    let out = v.to_string_strict()
    v.release()
    g.release()
    out
  }
  assert_eq(trace(), "boot,number")
  let _ = s.run_frames(frames=3, frame_ms=16.0).unwrap()
  let label = mock.node_by_testid("lean").unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("n=1")))
  assert_eq(trace(), "boot,number,raf,timer")
  mock.click(label)
  let _ = s.run_frames(frames=1, frame_ms=16.0, start_ms=48.0).unwrap()
  assert_eq(trace(), "boot,number,raf,timer,press")
  // Reload runs the prelude again on the fresh runtime.
  match s.reload(payload~) {
    Ok(_) => ()
    Err(e) => fail(e.to_string())
  }
  let rt = s.vm.runtime()
  let g = rt.global()
  let v = g.get("__leanTrace")
  assert_eq(v.to_string_strict(), "boot,number")
  v.release()
  g.release()
  let _ = s.run_frames(frames=3, frame_ms=16.0, start_ms=64.0).unwrap()
  let label = mock.node_by_testid("lean").unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("n=1")))
  s.close()
}

///|
test "engine prelude bytecode matches the linked kit's HBC version" {
  let hbc = @guest_session.engine_prelude_hbc
  assert_true(@HermesRuntime.Bytecode::is_bytecode(hbc[:]))
  let version = hbc[8].to_uint() |
    (hbc[9].to_uint() << 8) |
    (hbc[10].to_uint() << 16) |
    (hbc[11].to_uint() << 24)
  assert_eq(version, @HermesRuntime.hbc_bytecode_version())
}

///|
test "GuestConfig.now_ms: timers armed during boot and reload count from the host clock" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  // The host's frame clock reads 250 ms when the script evaluates (the mount
  // cost), so setTimeout(100) is due at 350, not at 100.
  let host_now : Ref[Double] = { val: 250.0, }
  let app =
    #|const l = __host.ui.create("ui:label");
    #|__host.ui.setProp(l, "testid", "t");
    #|__host.ui.setProp(l, "text", "armed@" + __host.clock.now());
    #|__host.ui.insertBefore(__host.ui.root(), l);
    #|setTimeout(function () { __host.ui.setProp(l, "text", "fired"); }, 100);
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(code=app, source_url="test://clock.js", typescript=false),
    config=@guest_session.GuestConfig::new(now_ms=Some(fn() { host_now.val })),
  ).unwrap()
  let _ = s.run_frames(frames=1, start_ms=250.0).unwrap()
  let l = mock.node_by_testid("t").unwrap()
  assert_true(mock.prop_of(l, "text") is Some(Text("armed@250")))
  let _ = s.run_frames(frames=1, start_ms=340.0).unwrap()
  assert_true(mock.prop_of(l, "text") is Some(Text("armed@250")))
  let _ = s.run_frames(frames=1, start_ms=350.0).unwrap()
  assert_true(mock.prop_of(l, "text") is Some(Text("fired")))
  // Reload long after the last frame: the new script's timer counts from the
  // reload time, not from the stale frame clock (350).
  host_now.val = 5000.0
  match
    s.reload(
      payload=Source(code=app, source_url="test://clock.js", typescript=false),
    ) {
    Ok(_) => ()
    Err(e) => fail(e.to_string())
  }
  let _ = s.run_frames(frames=1, start_ms=5050.0).unwrap()
  let l2 = mock.node_by_testid("t").unwrap()
  assert_true(mock.prop_of(l2, "text") is Some(Text("armed@5000")))
  let _ = s.run_frames(frames=1, start_ms=5100.0).unwrap()
  assert_true(mock.prop_of(l2, "text") is Some(Text("fired")))
  s.close()
}

///|
test "GuestSession::mount invokes setup_session before evaluating the guest script" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let ops = mock.host_ops()
  let setup_ran : Ref[Bool] = { val: false, }
  let custom_created : Ref[Bool] = { val: false, }
  let s = @guest_session.GuestSession::mount(
    ops,
    Source(
      code="const p = __host.ui.create('ui:custom:probe_box'); __host.ui.setProp(p, 'testid', 'probe'); __host.ui.insertBefore(__host.ui.root(), p);",
      source_url="test://setup_session.js",
      typescript=false,
    ),
    setup_session=Some(fn(k) {
      setup_ran.val = true
      k.define_view(
        "probe_box",
        @UiHostCore.HostCustomViewSpec::make(create=fn() {
          custom_created.val = true
          (ops.create_node)(Custom("probe_box"))
        }),
      )
    }),
  ).unwrap()
  assert_true(setup_ran.val)
  assert_true(custom_created.val)
  let _ = s.run_frames(frames=1, frame_ms=16.0).unwrap()
  assert_true(mock.node_by_testid("probe") is Some(_))
  s.close()
}

///|
test "GuestSession::boot cleans up components and detaches ui events on script failure" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let comp_disposed = Ref(false)
  let ext_destroyed = Ref(false)
  let bad_ext = @extension.EngineExtension::new(
    "probe_ext",
    install=fn(_s, _c) { Ok(()) },
    on_destroy=fn() { ext_destroyed.val = true },
  )
  let res = @guest_session.GuestSession::boot(
    kernel,
    Source(
      code="throw new Error('boot crash')",
      source_url="test://crash.js",
      typescript=false,
    ),
    config=@guest_session.GuestConfig::new(extensions=[bad_ext]),
    components=Some(fn(_ui) { fn() { comp_disposed.val = true } }),
  )
  assert_true(res is Err({ code: Internal, .. }))
  assert_true(ext_destroyed.val)
  assert_true(comp_disposed.val)
  kernel.dispose()
}

///|
test "protocol handshake: boot and reload validate expected_schema cleanly" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let app = "const l = __host.ui.create('ui:label'); __host.ui.setProp(l, 'testid', 'ok'); __host.ui.insertBefore(__host.ui.root(), l);"
  // Mismatched expected_schema fails boot before touching the kernel.
  let bad_boot = @guest_session.GuestSession::boot(
    kernel,
    Source(code=app, source_url="test://bad_schema.js", typescript=false),
    config=@guest_session.GuestConfig::new(expected_schema=Some("deadbeef")),
  )
  assert_true(bad_boot is Err({ code: BadArgs, .. }))
  assert_true(mock.node_by_testid("ok") is None)
  // Matching expected_schema (or None) boots cleanly.
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(code=app, source_url="test://ok_schema.js", typescript=false),
  ).unwrap()
  let info = s.protocol_info()
  assert_true(info.has_prefix("1:"))
  let _ = s.run_frames(frames=1).unwrap()
  assert_true(mock.node_by_testid("ok") is Some(_))
  // Reload with mismatched schema fails and keeps the live session intact.
  let bad_reload = s.reload(
    payload=Source(
      code="throw new Error('should not run')",
      source_url="test://never.js",
      typescript=false,
    ),
    expected_schema="deadbeef",
  )
  assert_true(bad_reload is Err({ code: BadArgs, .. }))
  assert_true(mock.node_by_testid("ok") is Some(_))
  // Reload with matching schema succeeds.
  let ok_reload = s.reload(
    payload=Source(code=app, source_url="test://ok_reload.js", typescript=false),
    expected_schema=info,
  )
  assert_true(ok_reload is Ok(_))
  s.close()
}

///|
test "reload failure is atomic: preserves old UI, timers, extensions, host_events, and ui_epoch" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let reload_calls : Ref[Int32] = { val: 0, }
  let ext = @extension.EngineExtension::new(
    "probe_reload",
    install=fn(_vm, _ctx) { Ok(()) },
    on_reload=fn() { reload_calls.val += 1 },
  )
  let v1 = [
    "const l = __host.ui.create('ui:label');", "__host.ui.setProp(l, 'testid', 'v1');",
    "__host.ui.setProp(l, 'text', 'initial');", "__host.ui.insertBefore(__host.ui.root(), l);",
    "setTimeout(function () { __host.ui.setProp(l, 'text', 'timer-ok'); }, 50);",
    "globalThis.__hostEvent = function (ch, payload) { globalThis.__lastHostEv = ch + ':' + payload; };",
  ].join("\n")
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(code=v1, source_url="test://v1_atomic.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[ext]),
  ).unwrap()
  assert_eq(s.ui_epoch(), 1UL)
  let _ = s.run_frames(frames=1, start_ms=0.0).unwrap()
  s.emit_host_event("sync", "keep-me")
  // Incoming payload creates a partial node and a timer, then throws.
  let bad = [
    "const p = __host.ui.create('ui:label');", "__host.ui.setProp(p, 'testid', 'partial');",
    "__host.ui.insertBefore(__host.ui.root(), p);", "setTimeout(function () { globalThis.__badTimer = true; }, 10);",
    "throw new Error('ota crash');",
  ].join("\n")
  let r = s.reload(
    payload=Source(code=bad, source_url="test://bad_ota.js", typescript=false),
  )
  assert_true(r is Err(_))
  // ui_epoch unchanged, extension on_reload NOT called, partial node cleaned up.
  assert_eq(s.ui_epoch(), 1UL)
  assert_eq(reload_calls.val, 0)
  assert_true(mock.node_by_testid("partial") is None)
  assert_true(mock.node_by_testid("v1") is Some(_))
  // Old timer and queued host event still fire on subsequent frames.
  let _ = s.run_frames(frames=1, start_ms=60.0).unwrap()
  let l = mock.node_by_testid("v1").unwrap()
  assert_true(mock.prop_of(l, "text") is Some(Text("timer-ok")))
  let g = s.vm.runtime().global()
  let ev = g.get("__lastHostEv")
  assert_eq(ev.to_string_strict(), "sync:keep-me")
  ev.release()
  g.release()
  s.close()
}

///|
test "reload success increments ui_epoch, removes old root children, and drops stale events" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let reload_calls : Ref[Int32] = { val: 0, }
  let ext = @extension.EngineExtension::new(
    "probe_reload_ok",
    install=fn(_vm, _ctx) { Ok(()) },
    on_reload=fn() { reload_calls.val += 1 },
  )
  let v1 = [
    "const btn = __host.ui.create('ui:button');", "__host.ui.setProp(btn, 'testid', 'old_btn');",
    "__host.ui.insertBefore(__host.ui.root(), btn);", "__host.ui.listen(btn, true);",
    "setTimeout(function () { globalThis.__staleTimer = true; }, 30);",
  ].join("\n")
  let s = @guest_session.GuestSession::boot(
    kernel,
    Source(code=v1, source_url="test://v1_epoch.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[ext]),
  ).unwrap()
  assert_eq(s.ui_epoch(), 1UL)
  let _ = s.run_frames(frames=1, start_ms=0.0).unwrap()
  // Queue a native click and a host event belonging to epoch 1.
  let old_btn = mock.node_by_testid("old_btn").unwrap()
  mock.click(old_btn)
  s.emit_host_event("stale", "from-epoch-1")
  let v2 = [
    "globalThis.__seenUiEvents = 0;", "globalThis.__seenHostEvents = 0;", "globalThis.__hostEvent = function () { globalThis.__seenHostEvents++; };",
    "const l = __host.ui.create('ui:label');", "__host.ui.setProp(l, 'testid', 'new_lbl');",
    "__host.ui.insertBefore(__host.ui.root(), l);", "const prevDispatch = globalThis.__engineDispatch;",
    "globalThis.__engineDispatch = function (evs) { globalThis.__seenUiEvents += evs.length; return prevDispatch(evs); };",
  ].join("\n")
  match
    s.reload(
      payload=Source(code=v2, source_url="test://v2_epoch.js", typescript=false),
    ) {
    Ok(_) => ()
    Err(e) => fail(e.to_string())
  }
  assert_eq(s.ui_epoch(), 2UL)
  assert_eq(reload_calls.val, 1)
  assert_true(mock.node_by_testid("old_btn") is None)
  assert_true(mock.node_by_testid("new_lbl") is Some(_))
  // Only the new root child remains (no overlapping old + new trees).
  assert_eq(s.kernel().children_of(s.kernel().root_id()).length(), 1)
  let _ = s.run_frames(frames=2, start_ms=50.0).unwrap()
  let summary = s.vm
    .runtime()
    .eval(
      "String(__seenUiEvents) + ',' + String(__seenHostEvents)",
      source_url="test://check_epoch.js",
    )
  assert_eq(summary.to_string_strict(), "0,0")
  summary.release()
  s.close()
}
