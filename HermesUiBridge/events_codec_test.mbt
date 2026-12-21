///|
test "events_codec round-trips every HostEvent variant and all HostArg tags" {
  let pan_g : @UiHostCore.PanGesture = {
    x0: 10.0,
    y0: 20.0,
    move_x: 35.5,
    move_y: 42.25,
    dx: 25.5,
    dy: 22.25,
    vx: 120.0,
    vy: -45.5,
    active_touches: 2,
  }
  let raw_events : Array[@UiHostCore.HostEvent] = [
    Press,
    PressIn,
    PressOut,
    Hover(true),
    Hover(false),
    Focus(true),
    Focus(false),
    Edit("hello 世界"),
    ChangeBool(true),
    ChangeStr("option-a"),
    ChangeNum(42.5),
    Dismiss,
    KeyDown("Enter"),
    Scroll(12.5, -340.25),
    Refresh,
    PointerDown(1.0, 2.0, 100.0),
    PointerMove(3.5, 4.5, 101.0),
    PointerUp(5.0, 6.0, 102.0),
    PointerCancel,
    Pan(Start, pan_g),
    Pan(Move, pan_g),
    Pan(End, pan_g),
    Pan(Cancel, pan_g),
    Custom("my_custom_evt", [
      Str("payload"),
      Num(-3.25),
      Bool(true),
      Bytes(b"\xde\xad\xbe\xef"),
    ]),
  ]
  let guest_events : Array[@UiGuest.GuestEvent] = []
  for i, ev in raw_events {
    guest_events.push(@UiGuest.lower_event(i + 1, ev))
  }
  // Also cover Undef and Null HostArg tags directly.
  guest_events.push({
    node: 99,
    name: "raw_null_undef",
    args: [Undef, Null, Bool(false), Number(0.0), Str(""), Bytes(b"")],
  })

  let encoded = @ui_bridge.encode_events_typed(guest_events)
  let decoded = match @ui_bridge.decode_events_typed(encoded) {
    Ok(v) => v
    Err(e) => fail("decode failed: \{e}")
  }
  assert_eq(decoded.length(), guest_events.length())
  for i = 0; i < guest_events.length(); i = i + 1 {
    assert_true(decoded[i] == guest_events[i])
  }
  // Round-tripping through JSON encoder produces identical output.
  assert_eq(
    @ui_bridge.encode_events(decoded),
    @ui_bridge.encode_events(guest_events),
  )
}

///|
test "events_codec handles empty event batch" {
  let encoded = @ui_bridge.encode_events_typed([])
  assert_eq(encoded.length(), 9)
  let decoded = match @ui_bridge.decode_events_typed(encoded) {
    Ok(v) => v
    Err(e) => fail("decode empty failed: \{e}")
  }
  assert_eq(decoded.length(), 0)
}

///|
test "events_codec rejects malformed UIE1 frames" {
  assert_true(@ui_bridge.decode_events_typed(b"UIE1") is Err(_))
  assert_true(
    @ui_bridge.decode_events_typed(b"UIB1\x01\x00\x00\x00\x00") is Err(_),
  )
  assert_true(
    @ui_bridge.decode_events_typed(b"UIE1\x02\x00\x00\x00\x00") is Err(_),
  )
  // Event count claims 1 but no payload follows.
  assert_true(
    @ui_bridge.decode_events_typed(b"UIE1\x01\x01\x00\x00\x00") is Err(_),
  )
  // Unknown kind code (0x7f).
  assert_true(
    @ui_bridge.decode_events_typed(
      b"UIE1\x01\x01\x00\x00\x00\x01\x00\x00\x00\x7f\x00\x00",
    )
    is Err(_),
  )
  // Trailing byte after valid empty frame.
  assert_true(
    @ui_bridge.decode_events_typed(b"UIE1\x01\x00\x00\x00\x00\xff") is Err(_),
  )
}

///|
test "Hermes JS drainEventsTyped decodes every event identically to JSON drainEvents" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let ops = mock.host_ops()
  let host_session = @UiHost.UiHostSession::new(ops)
  let attached_emit : Ref[((@UiHostCore.HostEvent) -> Unit)?] = Ref(None)
  host_session.define_view(
    "probe",
    @UiHostCore.HostCustomViewSpec::make(
      create=fn() { (ops.create_node)(Custom("probe")) },
      attach=fn(_node, emit) { attached_emit.val = Some(emit) },
      set_prop=fn(_node, _prop) { () },
      unset_prop=fn(_node, _k) { () },
    ),
  )
  let ui = @host_guest.HostGuestUi::new(host_session)
  let session = @HostSession.Session::new() catch { e => fail("\{e}") }
  defer session.close()
  @ui_bridge.install(session, ui) catch {
    e => fail("\{e}")
  }
  let rt = session.runtime()

  let setup =
    #|(function () {
    #|  const ui = globalThis.__host.ui;
    #|  const p = ui.create("ui:custom:probe");
    #|  ui.insertBefore(ui.root(), p);
    #|  ui.listen(p, true);
    #|  ui.flush();
    #|  globalThis.__probe = p;
    #|  return ui.protocol();
    #|})()
  let v0 = rt.eval(setup, source_url="test://uie_setup.js") catch {
    e => fail("\{e}")
  }
  let proto = v0.to_string_strict() catch { e => fail("\{e}") }
  v0.release() catch {
    _ => ()
  }
  assert_true(proto.has_suffix(":batch,typedEvents"))

  let emit_all = fn() {
    let emit = attached_emit.val.unwrap()
    emit(Press)
    emit(Hover(true))
    emit(Edit("hi"))
    emit(Scroll(12.5, -40.0))
    emit(PointerMove(3.0, 4.0, 50.0))
    emit(
      Pan(Move, {
        x0: 0.0,
        y0: 0.0,
        move_x: 5.0,
        move_y: 6.0,
        dx: 5.0,
        dy: 6.0,
        vx: 10.0,
        vy: -2.0,
        active_touches: 1,
      }),
    )
    emit(
      Custom("ping", [Str("ok"), Num(7.5), Bool(false), Bytes(b"\x01\x02\x03")]),
    )
  }

  // First batch: drain via JSON.
  emit_all()
  let v_json = rt.eval(
    "globalThis.__host.ui.drainEvents()",
    source_url="test://uie_json.js",
  ) catch {
    e => fail("\{e}")
  }
  let json_str = v_json.to_string_strict() catch { e => fail("\{e}") }
  v_json.release() catch {
    _ => ()
  }

  // Second identical batch: drain via drainEventsTyped and decode UIE1 in JS.
  emit_all()
  let decode_js =
    #|(function () {
    #|  const KIND_NAMES = [
    #|    null, "press", "press_in", "press_out", "hover", "focus", "edit",
    #|    "change", "dismiss", "key_down", "scroll", "refresh",
    #|    "pointer_down", "pointer_move", "pointer_up", "pointer_cancel", "pan"
    #|  ];
    #|  function decodeUtf8(u8, start, len) {
    #|    let out = "";
    #|    for (let i = start; i < start + len; i++) {
    #|      out += String.fromCharCode(u8[i]);
    #|    }
    #|    return out;
    #|  }
    #|  const raw = globalThis.__host.ui.drainEventsTyped();
    #|  if (!(raw instanceof ArrayBuffer)) throw new Error("expected ArrayBuffer");
    #|  const u8 = new Uint8Array(raw);
    #|  const dv = new DataView(raw);
    #|  if (u8[0] !== 85 || u8[1] !== 73 || u8[2] !== 69 || u8[3] !== 49) {
    #|    throw new Error("bad magic");
    #|  }
    #|  let pos = 5;
    #|  const count = dv.getUint32(pos, true); pos += 4;
    #|  const rows = [];
    #|  for (let i = 0; i < count; i++) {
    #|    const node = dv.getInt32(pos, true); pos += 4;
    #|    const kind = u8[pos++];
    #|    let name;
    #|    if (kind === 0) {
    #|      const nlen = dv.getUint32(pos, true); pos += 4;
    #|      name = decodeUtf8(u8, pos, nlen); pos += nlen;
    #|    } else {
    #|      name = KIND_NAMES[kind];
    #|    }
    #|    const argc = dv.getUint16(pos, true); pos += 2;
    #|    const row = [node, name];
    #|    for (let j = 0; j < argc; j++) {
    #|      const tag = u8[pos++];
    #|      if (tag === 0 || tag === 1) row.push(null);
    #|      else if (tag === 2) row.push(u8[pos++] !== 0);
    #|      else if (tag === 3) { row.push(dv.getFloat64(pos, true)); pos += 8; }
    #|      else if (tag === 4) {
    #|        const slen = dv.getUint32(pos, true); pos += 4;
    #|        row.push(decodeUtf8(u8, pos, slen)); pos += slen;
    #|      } else if (tag === 5) {
    #|        const blen = dv.getUint32(pos, true); pos += 4;
    #|        const arr = [];
    #|        for (let k = 0; k < blen; k++) arr.push(u8[pos + k]);
    #|        pos += blen;
    #|        row.push(arr);
    #|      } else {
    #|        throw new Error("bad tag " + tag);
    #|      }
    #|    }
    #|    rows.push(row);
    #|  }
    #|  if (pos !== u8.length) throw new Error("trailing bytes");
    #|  return JSON.stringify(rows);
    #|})()
  let v_typed = rt.eval(decode_js, source_url="test://uie_typed.js") catch {
    e => fail("\{e}")
  }
  let typed_json_str = v_typed.to_string_strict() catch { e => fail("\{e}") }
  v_typed.release() catch {
    _ => ()
  }
  assert_eq(typed_json_str, json_str)
}
