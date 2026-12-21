///|
test "JS guest drives the native kernel through Hermes with no FabricHost" {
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
  let build =
    #|(function () {
    #|  const ui = globalThis.__host.ui;
    #|  const col = ui.create("ui:vstack");
    #|  const btn = ui.create("ui:button");
    #|  ui.setProp(btn, "title", "Save");
    #|  ui.setProp(btn, "testid", "save");
    #|  ui.setProp(col, "class", "p-4 gap-2");
    #|  ui.insertBefore(col, btn);
    #|  ui.insertBefore(ui.root(), col);
    #|  ui.listen(btn, true);
    #|  ui.flush();
    #|  globalThis.__btn = btn;
    #|  return btn;
    #|})()
  let v = rt.eval(build, source_url="test://build.js") catch {
    e => fail("\{e}")
  }
  v.release() catch {
    _ => ()
  }
  let native_btn = mock.node_by_testid("save").unwrap()
  mock.click(native_btn)
  let read =
    #|(function () {
    #|  const evs = JSON.parse(globalThis.__host.ui.drainEvents());
    #|  const pressed = evs.some(e => e[0] === globalThis.__btn && e[1] === "press");
    #|  globalThis.__host.ui.command("accessibility_announce", null, "saved");
    #|  let err = "";
    #|  try { globalThis.__host.ui.create("ui:blink"); } catch (e) { err = String(e.message || e); }
    #|  return JSON.stringify({ pressed, err });
    #|})()
  let r = rt.eval(read, source_url="test://read.js") catch { e => fail("\{e}") }
  let s = r.to_string_strict() catch { e => fail("\{e}") }
  r.release() catch {
    _ => ()
  }
  assert_true(s.contains("\"pressed\":true"))
  assert_true(s.contains("bad_args"))
  assert_eq(mock.last_announcement(), "saved")
}

///|
test "Hermes ui_bridge passes Uint8Array custom props, run_op, and HostEvent::Custom" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let ops = mock.host_ops()
  let host_session = @UiHost.UiHostSession::new(ops)
  let log : Array[String] = []
  let attached_emit : Ref[((@UiHostCore.HostEvent) -> Unit)?] = Ref(None)

  host_session.define_view(
    "probe",
    @UiHostCore.HostCustomViewSpec::make(
      create=fn() { (ops.create_node)(Custom("probe")) },
      attach=fn(_node, emit) { attached_emit.val = Some(emit) },
      set_prop=fn(_node, prop) {
        match prop {
          CustomProp(k, Bytes(bs)) => log.push("set:\{k}:\{bs.length()}")
          _ => ()
        }
      },
      unset_prop=fn(_node, k) { log.push("unset:\{k}") },
      run_command=fn(_node, cmd, arg) {
        match (cmd, arg) {
          ("echo_bytes", Bytes(bs)) => Ok(Bytes(bs))
          _ => Ok(Str("cmd:\{cmd}:\{arg}"))
        }
      },
    ),
  )
  host_session.register_op_namespace("ext:", fn(name, _t, arg) {
    Ok(Str("\{name}:\{arg}"))
  })

  let ui = @host_guest.HostGuestUi::new(host_session)
  let session = @HostSession.Session::new() catch { e => fail("\{e}") }
  defer session.close()
  @ui_bridge.install(session, ui) catch {
    e => fail("\{e}")
  }
  let rt = session.runtime()

  let run_js =
    #|(function () {
    #|  const ui = globalThis.__host.ui;
    #|  const p = ui.create("ui:custom:probe");
    #|  ui.listen(p, true);
    #|  const bin = new Uint8Array([9, 8, 7]).buffer;
    #|  ui.setProp(p, "batch", bin);
    #|  const ret = ui.op("echo_bytes", p, bin);
    #|  const ns = ui.op("ext:ping", null, "ok");
    #|  ui.unsetProp(p, "batch");
    #|  globalThis.__probe = p;
    #|  return JSON.stringify({ isBuf: ret instanceof ArrayBuffer, ns });
    #|})()
  let v1 = rt.eval(run_js, source_url="test://probe.js") catch {
    e => fail("\{e}")
  }
  let s1 = v1.to_string_strict() catch { e => fail("\{e}") }
  v1.release() catch {
    _ => ()
  }
  assert_true(s1.contains("\"isBuf\":true"))
  assert_true(s1.contains("ext:ping:Str(ok)"))
  assert_true(log.any(fn(s) { s == "set:batch:3" }))
  assert_true(log.any(fn(s) { s == "unset:batch" }))

  match attached_emit.val {
    Some(emit) => emit(Custom("ready", [Str("vm"), Num(99.0)]))
    None => fail("missing attach emitter")
  }
  let drain_js =
    #|(function () {
    #|  const evs = JSON.parse(globalThis.__host.ui.drainEvents());
    #|  return JSON.stringify(evs.find(e => e[0] === globalThis.__probe && e[1] === "ready"));
    #|})()
  let v2 = rt.eval(drain_js, source_url="test://drain.js") catch {
    e => fail("\{e}")
  }
  let s2 = v2.to_string_strict() catch { e => fail("\{e}") }
  v2.release() catch {
    _ => ()
  }
  assert_true(s2.contains("\"ready\""))
  assert_true(s2.contains("\"vm\""))
  assert_true(s2.contains("99"))
}

///|
test "ui.protocol returns version:schema_hash:caps and catches schema drift" {
  let mock = @HostTesting.MockNativeHost::new()
  let ui = @host_guest.HostGuestUi::new(
    @UiHost.UiHostSession::new(mock.host_ops()),
  )
  let session = @HostSession.Session::new() catch { e => fail("\{e}") }
  defer session.close()
  @ui_bridge.install(session, ui) catch {
    e => fail("\{e}")
  }
  let rt = session.runtime()
  let v = rt.eval(
    "globalThis.__host.ui.protocol()",
    source_url="test://proto.js",
  ) catch {
    e => fail("\{e}")
  }
  let proto = v.to_string_strict() catch { e => fail("\{e}") }
  v.release() catch {
    _ => ()
  }
  assert_eq(proto, @ui_bridge.protocol_info())
  let parts = proto.split(":").collect()
  assert_eq(parts.length(), 3)
  assert_eq(parts[0].to_owned(), @ui_bridge.ui_protocol_version.to_string())
  assert_eq(parts[1].to_owned(), @ui_bridge.ui_protocol_schema_hash)
  assert_eq(@ui_bridge.ui_protocol_schema_hash.length(), 8)
  // Schema hash is deterministic and sensitive to op list changes.
  let mutated = @ui_bridge.ui_ops.copy()
  mutated.push("extraOp")
  let drifted = @ui_bridge.compute_protocol_schema_hash(
    @ui_bridge.ui_protocol_version,
    mutated,
    [
      "Create", "SetProp", "UnsetProp", "InsertBefore", "Detach", "Destroy", "Listen",
    ],
    "events:json-tuples-v1",
  )
  assert_true(drifted != @ui_bridge.ui_protocol_schema_hash)
  assert_true(
    @ui_bridge.check_protocol_schema(@ui_bridge.ui_protocol_schema_hash)
    is Ok(_),
  )
  assert_true(@ui_bridge.check_protocol_schema(proto) is Ok(_))
  assert_true(
    @ui_bridge.check_protocol_schema("00000000") is Err({ code: BadArgs, .. }),
  )
}
