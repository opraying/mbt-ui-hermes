///|
/// Publish `UiPlatform.current()` to the guest as `globalThis.__VERX_PLATFORM__`
/// (`{ os, version, idiom, catalyst, name }`), which `verx/platform` reads
/// first. Without it a TS guest only knows its bundle's baked OS, so an iPad
/// would report the phone idiom and version "0.0". Runs on every fresh
/// runtime, after the host refined the platform (UIKit / Android idiom).
fn install_platform_global(
  rt : @HermesRuntime.Runtime,
) -> Unit raise @HermesRuntime.HermesError {
  let info = @UiPlatform.current()
  let o = rt.new_object()
  o.set_string("os", info.os.name())
  o.set_string("version", info.version)
  o.set_string("idiom", info.idiom.name())
  o.set_bool("catalyst", info.catalyst)
  o.set_string("name", info.name)
  rt.define_data_property(
    "__VERX_PLATFORM__",
    o,
    writable=false,
    enumerable=false,
    configurable=true,
  )
  o.release()
}
