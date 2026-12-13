# opraying/ui-hermes

Hermes JS engine host on `opraying/ui-host`: boots Hermes (`opraying/hermes`), mounts capability extensions (`EngineExtension`), installs the native reactive kernel (`__hostR`), and bridges guest UI calls onto `opraying/ui-host/UiGuest`.

- **Supported targets**: `native` (`GuestClock` also supports `js`)

## Packages

| Package | Target | Role |
| --- | --- | --- |
| `opraying/ui-hermes/HermesSession` | `native` | `GuestSession`: `mount` / `boot` on a shared `HostDeviceHub`, `step`, `run_frames`, `reload`, CDP inspector |
| `opraying/ui-hermes/HermesUiBridge` | `native` | Mounts `opraying/ui-host/UiGuest` (`GuestUi`) as `globalThis.__host.ui` |
| `opraying/ui-hermes/HermesExtension` | `native` | `EngineExtension`, `ExtensionContext`, `HostEventRouter`, `dispatch_host_event`, `ensure_lazy_hbc` |
| `opraying/ui-hermes/HermesReactive` | `native` | Native reactive kernel (`__hostR`) |
| `opraying/ui-hermes/GuestClock` | `native+js` | Deterministic virtual clock (`HostClock`), timers, and I/O completion queue |

## Usage

Add to `moon.mod`:

```json
"import": {
  "opraying/ui-hermes": "0.1.9"
}
```

Mount a Hermes guest payload on a shared device hub and step frames:

```moonbit
let hub = @UiHostCore.HostDeviceHub::new(initial=device_state)
let session = @HermesSession.GuestSession::mount(
  host_ops,
  payload,
  device=Some(hub),
  config=@HermesSession.GuestConfig::new(
    extensions=extensions,
    realm_floor=Some(install_realm),
  ),
  components=Some(install_component_host),
).unwrap()

// Each frame:
ignore(session.step(now_ms))

// On resize or appearance change:
hub.apply(Dimensions({ width, height, scale }))
```

## Runtime Caveats

- **Peer of `opraying/ui-native`**: both drive `opraying/ui-host` (`UiHostSession`) without depending on each other or on `opraying/ui`.
- **Bytecode guests on lean Hermes**: lean Hermes slices ship without a JS parser, so guest payloads and lazy preludes (`ensure_lazy_hbc`) must be precompiled `.hbc` bytecode.
- **Host event buffering**: `ExtensionContext.host_events` and `GuestSession::emit_host_event` deliver to `globalThis.__hostEvent(channel, payload)` in order; while `__hostEvent` is unregistered, events buffer up to 256 per channel (oldest dropped first).
- **JS globals**: guests see `__host` (`__host.ui`, `__host.clock`, capability namespaces), `__hostR`, and `__engine`.

## Changelog & License

See [CHANGELOG.md](CHANGELOG.md) and [LICENSE](LICENSE) (Apache-2.0).
