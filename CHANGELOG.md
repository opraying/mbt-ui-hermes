# Changelog

## 0.1.2

- **Breaking**: the `GuestUi` package is removed. The engine-neutral guest UI contract (`GuestUi`, `HostGuestUi`, `ComponentHost`, `GuestEvent`, `lower_event`, `parse_kind`) now lives in `opraying/ui-host/UiGuest`; `ComponentHost::command` takes a `HostArg` and returns `Result[HostRet, HostError]`. `HermesSession` and `HermesUiBridge` use it directly.
- `GuestSession::mount(host_ops, payload, config?, components?, device?)`: builds the kernel on a device hub (given, `config.device`, or a new one seeded from `host_ops.viewport_size`) and boots, like `NativeSession`. `GuestSession::device_hub()` returns the shared hub.
- `GuestConfig.device` and `ExtensionContext.device : HostDeviceHub?`: extensions read live device state (dimensions, scale, appearance) from the session's hub.
- Deprecated (kept for one version): `GuestConfig.viewport_size` / `ExtensionContext.viewport_size`; read `device.state().dimensions`.
- Requires `opraying/ui-host@0.1.18`.

## 0.1.1

- `GuestUi::run_op(name, target?, HostArg) -> Result[HostRet, HostError]`: session ops (`"ns:op"` via `UiHostSession::register_op_namespace`) and node commands with typed args; `Bytes` round-trips (ArrayBuffer in JS).
- `__host.ui.op(name, targetId?, arg?)` in `HermesUiBridge`.
- Bytes props and `HostEvent::Custom` events lowered to guest events.
- Requires `opraying/ui-host@0.1.10`.

## 0.1.0

- Initial release. `HermesSession` (boot, step, reload, CDP inspector, `run_frames`), `HermesUiBridge`, `HermesExtension`, `HermesReactive`, `GuestUi` (native+js), `GuestClock` (native+js).