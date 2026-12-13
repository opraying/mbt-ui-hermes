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

///|
/// Extension that serves `__host.dev.size()` from `ctx.device` at call time.
fn device_probe(
  seen : Ref[@extension.ExtensionContext?],
) -> @extension.EngineExtension {
  @extension.EngineExtension::new("dev", install=fn(vm, ctx) {
    seen.val = Some(ctx)
    vm.install_cap(
      @HostSession.CapService::system("dev", ["size"], fn(_op, _args, _c) {
        match ctx.device {
          Some(hub) => {
            let d = hub.state().dimensions
            Ok(Str("\{d.width}x\{d.height}@\{d.scale}"))
          }
          None => Ok(Str("none"))
        }
      }),
    ) catch {
      e => return Err(e.to_string())
    }
    Ok(())
  })
}

///|
let size_app : String =
  #|const l = __host.ui.create("ui:label");
  #|__host.ui.setProp(l, "testid", "size");
  #|__host.ui.setProp(l, "class", "bg-white dark:bg-slate-900");
  #|__host.ui.insertBefore(__host.ui.root(), l);
  #|globalThis.readSize = function () {
  #|  __host.ui.setProp(l, "text", __host.dev.size());
  #|};
  #|readSize();

///|
test "mount: kernel and extensions share one device hub" {
  let seen : Ref[@extension.ExtensionContext?] = { val: None, }
  let mock = @HostTesting.MockNativeHost::new(
    viewport_w=320.0,
    viewport_h=200.0,
  )
  let s = match
    @guest_session.GuestSession::mount(
      mock.host_ops(),
      Source(code=size_app, source_url="test://size.js", typescript=false),
      config=@guest_session.GuestConfig::new(extensions=[device_probe(seen)]),
    ) {
    Ok(s) => s
    Err(e) => fail(e.to_string())
  }
  let hub = s.device_hub().unwrap()
  let ctx = seen.val.unwrap()
  assert_true(ctx.device is Some(d) && physical_equal(d, hub))
  // A fresh hub is seeded from the host's viewport.
  let _ = s.run_frames(frames=1).unwrap()
  let label = mock.node_by_testid("size").unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("320x200@1")))
  // The kernel listens to the same hub: appearance flows through it.
  let light = mock.visuals_of(label).unwrap().view.background
  hub.apply(ColorScheme(Dark))
  assert_true(mock.visuals_of(label).unwrap().view.background != light)
  // Live dimensions reach the extension through ctx.device.
  hub.apply(Dimensions({ width: 800.0, height: 600.0, scale: 2.0, }))
  ignore(s.vm.call_json("readSize", "[]"))
  let _ = s.run_frames(frames=1, start_ms=16.0).unwrap()
  assert_true(mock.prop_of(label, "text") is Some(Text("800x600@2")))
  s.close()
}

///|
test "mount: an explicit hub wins; boot forwards config.device, the kernel's hub, or None" {
  let hub = @UiHostCore.HostDeviceHub::new()
  let seen : Ref[@extension.ExtensionContext?] = { val: None, }
  let mock = @HostTesting.MockNativeHost::new()
  let s = @guest_session.GuestSession::mount(
    mock.host_ops(),
    Source(code="", source_url="test://empty.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[device_probe(seen)]),
    device=Some(hub),
  ).unwrap()
  assert_true(s.device_hub() is Some(d) && physical_equal(d, hub))
  assert_true(seen.val.unwrap().device is Some(d) && physical_equal(d, hub))
  s.close()
  let plain = @guest_session.GuestSession::boot(
    @UiHost.UiHostSession::new(@HostTesting.MockNativeHost::new().host_ops()),
    Source(code="", source_url="test://empty.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[device_probe(seen)]),
  ).unwrap()
  assert_true(plain.device_hub() is None)
  assert_true(seen.val.unwrap().device is None)
  plain.close()
  // Booted on an existing kernel that owns a hub: the session reuses it.
  let kernel_hub = @UiHostCore.HostDeviceHub::new()
  let on_kernel = @guest_session.GuestSession::boot(
    @UiHost.UiHostSession::new(
      @HostTesting.MockNativeHost::new().host_ops(),
      device=kernel_hub,
    ),
    Source(code="", source_url="test://empty.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[device_probe(seen)]),
  ).unwrap()
  assert_true(
    on_kernel.device_hub() is Some(d) && physical_equal(d, kernel_hub),
  )
  assert_true(
    seen.val.unwrap().device is Some(d) && physical_equal(d, kernel_hub),
  )
  on_kernel.close()
}

///|
test "boot failure destroys only previously installed extensions in reverse order" {
  let log : Array[String] = []
  let ext0 = @extension.EngineExtension::new(
    "ext0",
    install=fn(_vm, _ctx) {
      log.push("install0")
      Ok(())
    },
    on_destroy=fn() { log.push("destroy0") },
  )
  let ext1 = @extension.EngineExtension::new(
    "ext1",
    install=fn(_vm, _ctx) {
      log.push("install1_fail")
      Err("boom")
    },
    on_destroy=fn() { log.push("destroy1") },
  )
  let ext2 = @extension.EngineExtension::new(
    "ext2",
    install=fn(_vm, _ctx) {
      log.push("install2")
      Ok(())
    },
    on_destroy=fn() { log.push("destroy2") },
  )
  let mock = @HostTesting.MockNativeHost::new()
  let res = @guest_session.GuestSession::mount(
    mock.host_ops(),
    Source(code="", source_url="test://fail.js", typescript=false),
    config=@guest_session.GuestConfig::new(extensions=[ext0, ext1, ext2]),
  )
  assert_true(res is Err(_))
  assert_eq(log, ["install0", "install1_fail", "destroy0"])
}
