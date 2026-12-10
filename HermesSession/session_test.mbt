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
