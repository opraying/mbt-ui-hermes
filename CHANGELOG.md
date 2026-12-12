# Changelog

## [0.1.9] - 2026-12-12

_Changes since `f3bfa9103809e1f6ce2a6037c57e4ed6cb1bec76`_

### Bug Fixes

- fix(package): ship only packages and standard docs (#2) (`52ff6a4`)

## [0.1.8] - 2026-12-12

_Changes since `3281d58882b7bf56e3235c3c5c6c59baddc0465e`_

### Performance & Refactors

- refactor(prebuild): port prebuild hook to MoonBit (.mbtx), drop the node dependency (`e0106c5`)

## [0.1.7] - 2026-12-12

_Changes since `743819c3c63d4015780b8152e2bced10e19f562f`_

### Bug Fixes

- fix(package): ship scripts/prebuild.mjs in the published module (`55bccc2`)

## [0.1.6] - 2026-12-12

_Milestone m0: pin-update, unpublished._

## 0.1.6

- `GuestConfig.now_ms : (() -> Double)?` (`GuestConfig::new(now_ms~)`): the host's frame clock, in the time base it passes to `step`. When set, the session clock is advanced to it right before the guest script evaluates (`boot` and `reload`), so timers the script arms count from the current time. Before, they counted from the last frame (0 at boot), which lags real time by the mount cost, and fired early (a 300 ms timer after ~145 ms on the iOS shell). Unset keeps the old virtual-clock behaviour (headless and tests).

## 0.1.5

- The engine prelude ships as Hermes bytecode: `GuestSession::boot` evaluates `engine_prelude_hbc` (compiled from `js/engine_prelude.js`) instead of JS source, so sessions boot on lean Hermes slices (`HERMES_LEAN=1`, no JS parser), which rejected every guest with `JS/TS source evaluation is excluded in -lean slices`. Same bytecode on every slice.
- **Breaking**: `engine_prelude : String` is replaced by `engine_prelude_hbc : Bytes`.
- `scripts/gen-prelude-hbc.sh` regenerates the bytecode with the hermes-kit `hermesc`; `--check` (in `ci.sh`) fails when `js/` and the generated `.mbt` disagree. `ci.sh` also runs the `lean:` tests against the lean kit.

## 0.1.4

- **Breaking**: `GuestConfig.viewport_size` (and the `GuestConfig::new(viewport_size~)` argument) and `ExtensionContext.viewport_size` are removed, as announced in 0.1.2. Read live dimensions from the device hub (`ExtensionContext.device` / `GuestSession::device_hub()`: `hub.state().dimensions`).
- `GuestSession::boot` on an existing kernel falls back to the kernel's own hub (`UiHostSession::device_hub`) when `GuestConfig.device` is unset, so `GuestSession::device_hub()` and `ExtensionContext.device` are `Some` whenever the kernel was created with `device=`.
- Requires `opraying/ui-host@0.1.22`.

## 0.1.3

- Host-event router: `HostEventRouter` (`HermesExtension`), one per `GuestSession`, handed to extensions as `ExtensionContext.host_events` (**breaking** only for code that builds `ExtensionContext` with a struct literal) and exposed as `GuestSession::host_events()` / `GuestSession::emit_host_event(channel, payload_json)`.
- `GuestSession::step` delivers queued host events in emit order, in one JS call (`__engineHostEvents` in the engine prelude, fanned out to `globalThis.__hostEvent`), right after UI events and before timers and rAF: an event emitted from `on_begin_frame` in frame N is visible to rAF in frame N (it was N+1). Events queued later in the frame (`on_step_frame`) are delivered before the microtask tick.
- Events emitted while the guest has no `__hostEvent` listener are buffered (256 per channel, drop-oldest, `HostEventRouter::dropped`) and delivered on the first frame a listener exists; they were dropped before. `step` / `has_pending_io` report work while deliverable events are queued (not while no listener exists, so an idle guest does not spin). The queue is cleared on `reload` and `close`.
- `dispatch_host_event(rt, channel, payload)` is now a compatibility path: inside `step` it enqueues on the session's router (`HostEventRouter::run_active`); outside a step it still calls `__hostEvent` directly. Listener exceptions are reported to `console.error` when present.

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



