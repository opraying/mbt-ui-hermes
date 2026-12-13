# opraying/ui-hermes — Consumer Guide

## Architecture

`opraying/ui-hermes` embeds the Hermes VM (`opraying/hermes`) over `opraying/ui-host`. `GuestSession` wires a deterministic `GuestClock`, the `HermesReactive` (`__hostR`) runtime, `HermesUiBridge` (`__host.ui` over `UiGuest`), and embedder-supplied `EngineExtension` capabilities against a shared `UiHostSession` and `HostDeviceHub`.

## Packages

- `opraying/ui-hermes/HermesSession` (`native`): `GuestSession`, `GuestConfig`, `FrameRun`, `FrameFailure`, `engine_prelude_hbc`.
- `opraying/ui-hermes/HermesUiBridge` (`native`): `install`, `dispatch`, `encode_events`, `ui_ops`.
- `opraying/ui-hermes/HermesExtension` (`native`): `EngineExtension`, `ExtensionContext`, `HostEventRouter`, `dispatch_host_event`, `ensure_lazy_hbc`.
- `opraying/ui-hermes/HermesReactive` (`native`): `install`, `register`.
- `opraying/ui-hermes/GuestClock` (`native+js`): `HostClock`, `TimerId`, `ms_to_us`.

## Common Usage Patterns

```moonbit
// Boot onto an existing UiHostSession and run headless frames
let cfg = @HermesSession.GuestConfig::new(
  app_id="example.app",
  extensions=extensions,
)
let session = @HermesSession.GuestSession::boot(
  kernel,
  payload,
  config=cfg,
).unwrap()
let run = session.run_frames(frames=10, frame_ms=16.0).unwrap()
session.close()
```

- Use `GuestSession::mount(host_ops, payload, ...)` when you want `HermesSession` to own `UiHostSession`, or `GuestSession::boot(kernel, payload, ...)` to attach to an existing `UiHostSession`.
- Plug custom `kit:*` component realizations via `components=` (`@UiGuest.ComponentHost`), and inspect outbound/inbound CDP traffic via `GuestConfig.inspector` + `session.inspector_receive(...)`.

## Consumer Invariants & Pitfalls

- **Target restriction**: `HermesSession`, `HermesUiBridge`, `HermesExtension`, and `HermesReactive` only compile on `--target native`; only `GuestClock` supports `--target js`.
- **Precompile JS preludes**: use `.hbc` bytecode (`ensure_lazy_hbc`) rather than raw JS source eval so sessions work on parser-free lean Hermes builds.
- **Close sessions explicitly**: call `session.close()` so `EngineExtension::on_destroy` hooks and `UiHostSession` resources are released cleanly.
- **Avoid unbounded event bursts before guest boot**: `HostEventRouter` caps each channel at 256 queued events before `globalThis.__hostEvent` is installed.
