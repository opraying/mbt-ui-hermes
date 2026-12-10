# Changelog

## 0.1.1

- `GuestUi::run_op(name, target?, HostArg) -> Result[HostRet, HostError]`: session ops (`"ns:op"` via `UiHostSession::register_op_namespace`) and node commands with typed args; `Bytes` round-trips (ArrayBuffer in JS).
- `__host.ui.op(name, targetId?, arg?)` in `HermesUiBridge`.
- Bytes props and `HostEvent::Custom` events lowered to guest events.
- Requires `opraying/ui-host@0.1.10`.

## 0.1.0

- Initial release. `HermesSession` (boot, step, reload, CDP inspector, `run_frames`), `HermesUiBridge`, `HermesExtension`, `HermesReactive`, `GuestUi` (native+js), `GuestClock` (native+js).
