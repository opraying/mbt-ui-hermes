///|
fn platform_global_field(
  s : @guest_session.GuestSession[Int32],
  key : String,
) -> String raise {
  let rt = s.vm.runtime()
  let g = rt.global()
  let p = g.get("__VERX_PLATFORM__")
  let v = p.get(key)
  let out = v.to_string_strict()
  v.release()
  p.release()
  g.release()
  out
}

///|
test "guest sees UiPlatform as __VERX_PLATFORM__, refreshed on reload" {
  let mock = @HostTesting.MockNativeHost::new()
  let kernel = @UiHost.UiHostSession::new(mock.host_ops())
  let payload : @HostSession.GuestPayload = Source(
    code="var P = globalThis.__VERX_PLATFORM__; globalThis.__seen = P.idiom + \",\" + String(P.catalyst);",
    source_url="test://platform.js",
    typescript=false,
  )
  let ipad = @UiPlatform.PlatformInfo::new(Ios, version="18.2", idiom=Pad)
  @UiPlatform.set_info(ipad)
  let s = @guest_session.GuestSession::boot(kernel, payload).unwrap()
  assert_eq(platform_global_field(s, "os"), "ios")
  assert_eq(platform_global_field(s, "idiom"), "pad")
  assert_eq(platform_global_field(s, "version"), "18.2")
  // Visible before the payload ran.
  let rt = s.vm.runtime()
  let g = rt.global()
  let seen = g.get("__seen")
  assert_eq(seen.to_string_strict(), "pad,false")
  seen.release()
  g.release()
  // A host refinement after boot reaches the next fresh runtime.
  @UiPlatform.set_info({ ..ipad, catalyst: true, idiom: Mac, })
  match s.reload(payload~) {
    Ok(_) => ()
    Err(e) => fail(e.to_string())
  }
  assert_eq(platform_global_field(s, "idiom"), "mac")
  let g = s.vm.runtime().global()
  let seen = g.get("__seen")
  assert_eq(seen.to_string_strict(), "mac,true")
  seen.release()
  g.release()
  @UiPlatform.reset_info()
}
