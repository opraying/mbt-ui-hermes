///|
test "JSX runtime (ui-host + native __hostR) runs in Hermes on the ui-host kernel" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let s = match
    @guest_session.GuestSession::boot(
      kernel,
      Source(
        code=solid_counter_js,
        source_url="test://solid-counter.js",
        typescript=false,
      ),
    ) {
    Ok(s) => s
    Err(e) => fail(e.to_string())
  }
  defer s.close()
  let _ = s.run_frames(frames=3, frame_ms=16.0).unwrap()
  let label = mock.node_by_testid("count").unwrap()
  let btn = mock.node_by_testid("inc").unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("Count: 0")))
  assert_true(mock.node_by_testid("row-b") is Some(_))
  assert_true(mock.prop_of(btn, "title") is Some(Title("+1")))
  mock.click(btn)
  mock.click(btn)
  mock.click(btn)
  let _ = s.run_frames(frames=1, frame_ms=16.0, start_ms=48.0).unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("Count: 3")))
  // <For> over the native reactive graph: one native row per item.
  assert_true(mock.node_by_testid("row-a") is Some(_))
  assert_true(mock.node_by_testid("row-n4") is Some(_))
  let list = mock.node_by_testid("list").unwrap()
  assert_eq(mock.children_of(list).length(), 5)
  let _ = s.run_frames(frames=4, frame_ms=16.0, start_ms=64.0).unwrap()
  assert_true(mock.prop_of(btn, "title") is Some(Title("ready")))
}
