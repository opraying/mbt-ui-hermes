///|
extern "C" fn hermes_reactive_kernel_register() -> Unit = "hermes_reactive_kernel_register"

///|
/// Make the native (Static Hermes AOT) reactive kernel available to `rt`.
pub fn register() -> Unit {
  hermes_reactive_kernel_register()
}

///|
/// Install `globalThis.__hostR` (reactive graph contract v1) into `rt`.
pub fn install(
  rt : @HermesRuntime.Runtime,
) -> Unit raise @HermesRuntime.HermesError {
  register()
  let v = rt.eval_sh_unit("hermes_reactive_typed")
  v.release()
}
