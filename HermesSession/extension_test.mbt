///|
test "engine extensions (capabilities) mount on GuestSession with lifecycle" {
  let log : Array[String] = []
  let echo = @extension.EngineExtension::new(
    "echo",
    install=fn(vm, ctx) {
      log.push("install \{ctx.app_id}")
      vm.install_cap(
        @HostSession.CapService::system("echo", ["say"], fn(_op, args, _c) {
          match args.get(0) {
            Some(Str(s)) => Ok(Str("echo:" + s))
            _ => Err("bad")
          }
        }),
      ) catch {
        e => return Err(e.to_string())
      }
      Ok(())
    },
    on_begin_frame=fn() { log.push("begin") },
    on_end_frame=fn() { log.push("end") },
    on_destroy=fn() { log.push("destroy") },
  )
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let app =
    #|const l = __host.ui.create("ui:label");
    #|__host.ui.setProp(l, "testid", "out");
    #|__host.ui.setProp(l, "text", __host.echo.say("hi"));
    #|__host.ui.insertBefore(__host.ui.root(), l);
  let s = match
    @guest_session.GuestSession::boot(
      kernel,
      Source(code=app, source_url="test://echo.js", typescript=false),
      config=@guest_session.GuestConfig::new(app_id="demo", extensions=[echo]),
    ) {
    Ok(s) => s
    Err(e) => fail(e.to_string())
  }
  let _ = s.run_frames(frames=1).unwrap()
  let out = mock.node_by_testid("out").unwrap()
  assert_true(mock.prop_of(out, "text") is Some(Text("echo:hi")))
  s.close()
  assert_eq(log, ["install demo", "begin", "end", "destroy"])
}
