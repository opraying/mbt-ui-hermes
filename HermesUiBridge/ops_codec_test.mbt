///|
test "ops_codec: encode/decode round-trip covers every GuestOp and HostArg variant" {
  let ops : Array[@ui_bridge.GuestOp] = [
    Create("ui:vstack"),
    Create("ui:label"),
    SetProp(1, "text", Str("Hello 世界 🚀")),
    SetProp(1, "opacity", Number(0.75)),
    SetProp(1, "neg", Number(-42.5)),
    SetProp(1, "enabled", Bool(true)),
    SetProp(1, "hidden", Bool(false)),
    SetProp(1, "empty", Null),
    SetProp(1, "missing", Undef),
    SetProp(1, "raw", Bytes(b"\x00\x01\x7f\xff")),
    UnsetProp(1, "hidden"),
    InsertBefore(0, 1, None),
    InsertBefore(0, 2, Some(1)),
    Listen(2, true),
    Listen(2, false),
    Detach(2),
    Destroy(2),
  ]
  let encoded = @ui_bridge.encode_ops(ops)
  match @ui_bridge.decode_ops(encoded) {
    Ok(decoded) => assert_eq(decoded, ops)
    Err(e) => fail("decode failed: \{e}")
  }
  // Empty batch round-trip.
  let empty_buf = @ui_bridge.encode_ops([])
  assert_eq(empty_buf.length(), 9)
  assert_eq(@ui_bridge.decode_ops(empty_buf), Ok([]))
}

///|
test "ops_codec: rejects malformed headers, bad versions, truncation, bad tags, and trailing bytes" {
  // Too short (< 9 bytes).
  assert_true(@ui_bridge.decode_ops(b"") is Err({ code: BadArgs, .. }))
  assert_true(@ui_bridge.decode_ops(b"UIB1\x01") is Err({ code: BadArgs, .. }))
  // Bad magic.
  assert_true(
    @ui_bridge.decode_ops(b"XXXX\x01\x00\x00\x00\x00")
    is Err({ code: BadArgs, .. }),
  )
  // Unsupported protocol version.
  match @ui_bridge.decode_ops(b"UIB1\x63\x00\x00\x00\x00") {
    Err(e) => {
      assert_eq(e.code, BadArgs)
      assert_true(e.message.contains("version"))
    }
    Ok(_) => fail("must reject bad version")
  }
  // op_count exceeds remaining bytes.
  assert_true(
    @ui_bridge.decode_ops(b"UIB1\x01\x05\x00\x00\x00")
    is Err({ code: BadArgs, .. }),
  )
  // Unknown opcode (0x7f).
  match @ui_bridge.decode_ops(b"UIB1\x01\x01\x00\x00\x00\x7f") {
    Err(e) => {
      assert_eq(e.code, BadArgs)
      assert_true(e.message.contains("op 0"))
    }
    Ok(_) => fail("must reject unknown opcode")
  }
  // Invalid bool byte in Listen (0x02).
  assert_true(
    @ui_bridge.decode_ops(b"UIB1\x01\x01\x00\x00\x00\x07\x01\x00\x00\x00\x02")
    is Err({ code: BadArgs, .. }),
  )
  // Invalid HostArg tag (0x09) in SetProp.
  assert_true(
    @ui_bridge.decode_ops(
      b"UIB1\x01\x01\x00\x00\x00\x02\x01\x00\x00\x00\x01\x00\x00\x00a\x09",
    )
    is Err({ code: BadArgs, .. }),
  )
  // Invalid UTF-8 in Create tag.
  assert_true(
    @ui_bridge.decode_ops(
      b"UIB1\x01\x01\x00\x00\x00\x01\x02\x00\x00\x00\xff\xfe",
    )
    is Err({ code: BadArgs, .. }),
  )
  // Truncated valid buffer.
  let valid = @ui_bridge.encode_ops([Create("ui:label"), Destroy(1)])
  assert_true(
    @ui_bridge.decode_ops(valid[0:valid.length() - 2].to_owned())
    is Err({ code: BadArgs, .. }),
  )
  // Trailing garbage bytes.
  let trailing = Buffer(capacity=valid.length() + 1)
  trailing.write_bytesview(valid)
  trailing.write_byte(b'\xaa')
  assert_true(
    @ui_bridge.decode_ops(trailing.to_bytes()) is Err({ code: BadArgs, .. }),
  )
}

///|
test "submitOps batch replay matches imperative GuestUi sequence identically" {
  // Imperative host
  let mock_imp = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let sess_imp = @UiHost.UiHostSession::new(mock_imp.host_ops())
  let ui_imp = @host_guest.HostGuestUi::new(sess_imp)
  let root_imp = @UiGuest.GuestUi::root(ui_imp)
  let col_i = @UiGuest.GuestUi::create(ui_imp, "ui:vstack").unwrap()
  let lbl1_i = @UiGuest.GuestUi::create(ui_imp, "ui:label").unwrap()
  let btn_i = @UiGuest.GuestUi::create(ui_imp, "ui:button").unwrap()
  let lbl2_i = @UiGuest.GuestUi::create(ui_imp, "ui:label").unwrap()
  let tmp_i = @UiGuest.GuestUi::create(ui_imp, "ui:label").unwrap()
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, col_i, "testid", Str("col")).unwrap(),
  )
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, col_i, "class", Str("p-4 gap-2")).unwrap(),
  )
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, lbl1_i, "testid", Str("lbl1")).unwrap(),
  )
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, lbl1_i, "text", Str("first")).unwrap(),
  )
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, btn_i, "testid", Str("btn")).unwrap(),
  )
  ignore(@UiGuest.GuestUi::set_prop(ui_imp, btn_i, "title", Str("Go")).unwrap())
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, lbl2_i, "testid", Str("lbl2")).unwrap(),
  )
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, lbl2_i, "text", Str("stale")).unwrap(),
  )
  ignore(@UiGuest.GuestUi::unset_prop(ui_imp, lbl2_i, "text").unwrap())
  ignore(
    @UiGuest.GuestUi::set_prop(ui_imp, lbl2_i, "text", Str("second")).unwrap(),
  )
  ignore(@UiGuest.GuestUi::insert_before(ui_imp, col_i, lbl1_i, None).unwrap())
  ignore(@UiGuest.GuestUi::insert_before(ui_imp, col_i, tmp_i, None).unwrap())
  ignore(
    @UiGuest.GuestUi::insert_before(ui_imp, col_i, lbl2_i, Some(lbl1_i)).unwrap(),
  )
  ignore(@UiGuest.GuestUi::insert_before(ui_imp, col_i, btn_i, None).unwrap())
  ignore(
    @UiGuest.GuestUi::insert_before(ui_imp, root_imp, col_i, None).unwrap(),
  )
  ignore(@UiGuest.GuestUi::listen(ui_imp, btn_i, true).unwrap())
  ignore(@UiGuest.GuestUi::detach(ui_imp, tmp_i).unwrap())
  ignore(@UiGuest.GuestUi::destroy(ui_imp, tmp_i).unwrap())
  @UiGuest.GuestUi::flush(ui_imp)

  // Batched host using submitOps
  let mock_bat = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let sess_bat = @UiHost.UiHostSession::new(mock_bat.host_ops())
  let ui_bat = @host_guest.HostGuestUi::new(sess_bat)
  let root_bat = @UiGuest.GuestUi::root(ui_bat)
  let create_buf = @ui_bridge.encode_ops([
    Create("ui:vstack"),
    Create("ui:label"),
    Create("ui:button"),
    Create("ui:label"),
    Create("ui:label"),
  ])
  let ids = match
    @ui_bridge.dispatch(ui_bat, "submitOps", [Bytes(create_buf)]) {
    Ok(Numbers(ns)) => ns.map(fn(d) { d.to_int() })
    _ => fail("expected Numbers")
  }
  assert_eq(ids, [col_i, lbl1_i, btn_i, lbl2_i, tmp_i])
  let (col_b, lbl1_b, btn_b, lbl2_b, tmp_b) = (
    ids[0],
    ids[1],
    ids[2],
    ids[3],
    ids[4],
  )
  let mutate_buf = @ui_bridge.encode_ops([
    SetProp(col_b, "testid", Str("col")),
    SetProp(col_b, "class", Str("p-4 gap-2")),
    SetProp(lbl1_b, "testid", Str("lbl1")),
    SetProp(lbl1_b, "text", Str("first")),
    SetProp(btn_b, "testid", Str("btn")),
    SetProp(btn_b, "title", Str("Go")),
    SetProp(lbl2_b, "testid", Str("lbl2")),
    SetProp(lbl2_b, "text", Str("stale")),
    UnsetProp(lbl2_b, "text"),
    SetProp(lbl2_b, "text", Str("second")),
    InsertBefore(col_b, lbl1_b, None),
    InsertBefore(col_b, tmp_b, None),
    InsertBefore(col_b, lbl2_b, Some(lbl1_b)),
    InsertBefore(col_b, btn_b, None),
    InsertBefore(root_bat, col_b, None),
    Listen(btn_b, true),
    Detach(tmp_b),
    Destroy(tmp_b),
  ])
  match @ui_bridge.dispatch(ui_bat, "submitOps", [Bytes(mutate_buf)]) {
    Ok(Numbers(ns)) => assert_eq(ns.length(), 0)
    _ => fail("expected empty Numbers")
  }
  @UiGuest.GuestUi::flush(ui_bat)

  // Verify identical tree structure, props, audit, and events.
  assert_eq(sess_bat.children_of(root_bat), sess_imp.children_of(root_imp))
  assert_eq(sess_bat.children_of(col_b), sess_imp.children_of(col_i))
  assert_eq(sess_bat.children_of(col_b), [lbl2_b, lbl1_b, btn_b])
  let n_lbl1_i = mock_imp.node_by_testid("lbl1").unwrap()
  let n_lbl1_b = mock_bat.node_by_testid("lbl1").unwrap()
  let n_lbl2_i = mock_imp.node_by_testid("lbl2").unwrap()
  let n_lbl2_b = mock_bat.node_by_testid("lbl2").unwrap()
  let n_btn_i = mock_imp.node_by_testid("btn").unwrap()
  let n_btn_b = mock_bat.node_by_testid("btn").unwrap()
  assert_eq(
    mock_bat.prop_of(n_lbl1_b, "text"),
    mock_imp.prop_of(n_lbl1_i, "text"),
  )
  assert_eq(
    mock_bat.prop_of(n_lbl2_b, "text"),
    mock_imp.prop_of(n_lbl2_i, "text"),
  )
  assert_eq(
    mock_bat.prop_of(n_btn_b, "title"),
    mock_imp.prop_of(n_btn_i, "title"),
  )
  let audit_imp = @HostTesting.light_audit(sess_imp, include_layout_audit=true)
  let audit_bat = @HostTesting.light_audit(sess_bat, include_layout_audit=true)
  assert_eq(Show::to_string(audit_bat), Show::to_string(audit_imp))
  mock_imp.click(n_btn_i)
  mock_bat.click(n_btn_b)
  assert_eq(
    @ui_bridge.encode_events(@UiGuest.GuestUi::drain_events(ui_bat)),
    @ui_bridge.encode_events(@UiGuest.GuestUi::drain_events(ui_imp)),
  )
}

///|
test "submitOps stops at first failing op and reports its index" {
  let mock = @HostTesting.MockNativeHost::new()
  let sess = @UiHost.UiHostSession::new(mock.host_ops())
  let ui = @host_guest.HostGuestUi::new(sess)
  let root = @UiGuest.GuestUi::root(ui)
  let buf = @ui_bridge.encode_ops([
    Create("ui:label"),
    SetProp(1, "testid", Str("before_err")),
    InsertBefore(root, 1, None),
    Create("ui:blink"),
    Create("ui:label"),
  ])
  match @ui_bridge.dispatch(ui, "submitOps", [Bytes(buf)]) {
    Err(e) => {
      assert_eq(e.code, BadArgs)
      assert_true(e.message.contains("op 3"))
      assert_true(e.message.contains("create"))
    }
    Ok(_) => fail("expected submitOps to fail on op 3")
  }
  // Ops 0..2 ran; op 4 did not run.
  @UiGuest.GuestUi::flush(ui)
  assert_true(mock.node_by_testid("before_err") is Some(_))
  assert_eq(sess.children_of(root).length(), 1)
}

///|
test "Hermes JS guest calls ui.submitOps with binary ArrayBuffer and receives created IDs" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let ui = @host_guest.HostGuestUi::new(
    @UiHost.UiHostSession::new(mock.host_ops()),
  )
  let session = @HostSession.Session::new() catch { e => fail("\{e}") }
  defer session.close()
  @ui_bridge.install(session, ui) catch {
    e => fail("\{e}")
  }
  let rt = session.runtime()
  let js = [
    "(function () {", "  const ui = globalThis.__host.ui;", "  const proto = ui.protocol();",
    "  // Build UIB1 batch: [Create('ui:label')]", "  const tag = [117, 105, 58, 108, 97, 98, 101, 108]; // 'ui:label'",
    "  const buf = new ArrayBuffer(9 + 1 + 4 + tag.length);", "  const u8 = new Uint8Array(buf);",
    "  const dv = new DataView(buf);", "  u8[0] = 85; u8[1] = 73; u8[2] = 66; u8[3] = 49; // UIB1",
    "  u8[4] = 1; // version", "  dv.setUint32(5, 1, true); // op_count = 1", "  u8[9] = 1; // Create",
    "  dv.setUint32(10, tag.length, true);", "  for (let i = 0; i < tag.length; i++) u8[14 + i] = tag[i];",
    "  const ids = ui.submitOps(buf);", "  const id = ids[0];", "  ui.setProp(id, 'testid', 'from_batch');",
    "  ui.setProp(id, 'text', 'batched');", "  ui.insertBefore(ui.root(), id);",
    "  ui.flush();", "  return JSON.stringify({ proto, len: ids.length, id });",
    "})()",
  ].join("\n")
  let v = rt.eval(js, source_url="test://submit_ops.js") catch {
    e => fail("\{e}")
  }
  let s = v.to_string_strict() catch { e => fail("\{e}") }
  v.release() catch {
    _ => ()
  }
  assert_true(s.contains(":batch"))
  assert_true(s.contains("\"len\":1"))
  let node = mock.node_by_testid("from_batch").unwrap()
  assert_true(mock.prop_of(node, "text") is Some(Text("batched")))
}
