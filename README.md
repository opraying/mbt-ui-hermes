# ui-hermes (`opraying/ui-hermes`)

Runs JavaScript apps on the shared retained UI kernel `opraying/ui-host`.
An app process starts the Hermes VM, mounts capabilities onto it, and lets
the guest drive the same `UiHostSession` that native MoonBit apps use. It is
a peer of `opraying/ui-native`: both consume `ui-host`; neither depends on
the other.

## Packages

| Package | Target | Role |
| --- | --- | --- |
| `HermesSession` | native | `GuestSession`: mount/boot a payload on a shared device hub, step frames, hot reload, CDP inspector, headless `run_frames` |
| `HermesUiBridge` | native | Mounts `opraying/ui-host/UiGuest` as `globalThis.__host.ui` |
| `HermesExtension` | native | `EngineExtension`: how capabilities are mounted (services, lazy preludes, frame hooks) |
| `HermesReactive` | native | Native reactive graph (`__hostR`), SH-TS kernel compiled AOT |
| `GuestClock` | native+js | Deterministic virtual clock, timers, I/O completion queue |

`js/reactive/` holds the SH-TS source of `HermesReactive`; `js/engine_prelude.js` (timers,
rAF, `__engine`) ships as Hermes bytecode, so sessions boot on lean slices without a JS
parser (`scripts/gen-prelude-hbc.sh`). The engine-neutral guest UI
contract (`GuestUi`, `HostGuestUi`, `ComponentHost`) is `opraying/ui-host/UiGuest`.

## Embedding

```moonbit
let hub = @UiHostCore.HostDeviceHub::new(initial=device_state)
let session = @HermesSession.GuestSession::mount(
  host_ops,
  payload,
  device=Some(hub),
  config=@HermesSession.GuestConfig::new(extensions=[...], realm_floor=Some(install_realm)),
  components=Some(install_component_host),
).unwrap()
// each frame:
ignore(session.step(now_ms))
// on resize / appearance change:
hub.apply(Dimensions({ width, height, scale }))
```

`mount` creates the `UiHostSession` on the hub (a new one seeded from
`host_ops.viewport_size` when none is given); extensions read the same hub as
`ExtensionContext.device`. `boot(kernel, ...)` takes a kernel built by the
caller and uses its hub (`UiHostSession::device_hub`) unless
`GuestConfig.device` names another one.

- **Capabilities** are `EngineExtension`s passed in `GuestConfig.extensions`.
- **Host events**: extensions emit on `ExtensionContext.host_events` (usually from `on_begin_frame`), embedders on `GuestSession::emit_host_event`. Each `step` delivers them to `globalThis.__hostEvent(channel, payload)` in emit order, after UI events and before timers and rAF; while the guest has no `__hostEvent` they are buffered (256 per channel, oldest dropped first). `dispatch_host_event(rt, ...)` enqueues on the stepping session's router.
- **Component hosts** (`kit:<Name>` tags) are plugged in with `boot(components=...)`.
- **Realm floor**: `GuestConfig.realm_floor` evaluates Web/Node globals first on every fresh runtime.
- **Inspector**: `GuestConfig.inspector` takes outbound CDP JSON; feed inbound messages with `inspector_receive`. It needs a debugger-enabled Hermes kit.

## JS globals

`__host` (capability namespace, `__host.ui` incl. `__host.ui.op(name, targetId?, arg?)` for custom views and op namespaces, `__host.clock`), `__hostR` (reactive graph), `__engine` (frame/event plumbing).

## CI

`./scripts/ci.sh` (fmt, check native+js, tests). See `AGENTS.md`.
