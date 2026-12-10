///|
test "JS guest drives the native kernel through Hermes with no FabricHost" {
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let ui = @guest_ui.HostGuestUi::new(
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
