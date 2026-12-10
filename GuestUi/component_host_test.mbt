///|
/// Fake kit registry: each instance is a kernel vstack anchor; slotted
/// children land under the anchor and the slot name is recorded.
struct FakeKit {
  ui : @guest_ui.HostGuestUi[Int32]
  ids : Map[Int32, String]
  log : Array[String]
  events : Array[@guest_ui.GuestEvent]
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn create(self, tag) {
  let id = self.ui.session().create_node(VStack)
  self.ids.set(id, tag)
  Ok(id)
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn is_component(self, id) {
  self.ids.contains(id)
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn set_prop(self, id, key, _v) {
  self.log.push("prop \{self.ids[id]} \{key}")
  if key == "open" {
    self.events.push({ node: id, name: "open_change", args: [Bool(true)], })
  }
  Ok(())
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn unset_prop(self, id, key) {
  self.log.push("unset \{self.ids[id]} \{key}")
  Ok(())
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn insert(
  self,
  comp,
  child,
  slot,
  _before,
) {
  self.log.push("slot \{slot.unwrap_or("default")}")
  self.ui.session().insert_before(comp, child)
  Ok(())
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn remove(self, _comp, child) {
  self.ui.session().detach_node(child)
  Ok(())
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn command(self, id, name, _arg) {
  self.log.push("cmd \{self.ids[id]} \{name}")
  Ok("ok")
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn destroy(self, id) {
  self.log.push("destroy \{self.ids[id]}")
  self.ui.session().destroy_node(id)
  self.ids.remove(id)
}

///|
impl @guest_ui.ComponentHost for FakeKit with fn drain_events(self) {
  let out = self.events.copy()
  self.events.clear()
  out
}

///|
test "kit:* components route through the ComponentHost hook" {
  let mock = @HostTesting.MockNativeHost::new()
  let ui = @guest_ui.HostGuestUi::new(
    @UiHost.UiHostSession::new(mock.host_ops()),
  )
  let kit = { ui, ids: {}, log: [], events: [], }
  ui.set_component_host(kit)
  let g : &@guest_ui.GuestUi = ui
  let dlg = g.create("kit:Dialog").unwrap()
  g.insert_before(g.root(), dlg, None).unwrap()
  let title = g.create("ui:label").unwrap()
  g.set_prop(title, "slot", Str("title")).unwrap()
  g.set_prop(title, "testid", Str("dlg-title")).unwrap()
  g.insert_before(dlg, title, None).unwrap()
  g.set_prop(dlg, "open", Bool(true)).unwrap()
  assert_eq(g.command("close", Some(dlg), "").unwrap(), "ok")
  let evs = g.drain_events()
  assert_true(evs == [{ node: dlg, name: "open_change", args: [Bool(true)], }])
  g.flush()
  assert_true(mock.node_by_testid("dlg-title") is Some(_))
  g.destroy(dlg).unwrap()
  assert_eq(kit.log, [
    "slot title", "prop kit:Dialog open", "cmd kit:Dialog close", "destroy kit:Dialog",
  ])
  // Without a component host, kit tags are an explicit unsupported op.
  let bare = @guest_ui.HostGuestUi::new(
    @UiHost.UiHostSession::new(mock.host_ops()),
  )
  let b : &@guest_ui.GuestUi = bare
  match b.create("kit:Select") {
    Err(e) => assert_eq(e.code, UnsupportedOp)
    Ok(_) => fail("kit tag without host must fail")
  }
}
