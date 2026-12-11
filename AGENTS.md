# ui-hermes (`mbt-ui-hermes`)

`opraying/ui-hermes` hosts a Hermes JS guest on `opraying/ui-host`. Dependencies: `opraying/hermes`, `opraying/ui-host`, `opraying/host-value`.

## Invariants

- **Peer of ui-native**: do not import `opraying/ui`, `opraying/ui-kit` or `opraying/ui-native`. Component hosts and realm floors are plugged in by the embedder.
- **No product coupling**: no app framework names, bundle formats, dev-server protocols or launcher traits here. Embedders adapt `GuestSession` to their own launcher.
- **Portable core**: `GuestClock` must pass `--target native` and `--target js`. The guest UI contract lives in `opraying/ui-host/UiGuest`.
- **Generated code**: `HermesReactive/reactive_typed.generated.c` is shermes output for `js/reactive`; regenerate it, never hand-edit.
- **No machine-local paths or credentials**: resolve tools via `PATH` and `MOON_HOME`.

## Recipes

| Situation | Command |
| --- | --- |
| Formatting | `./scripts/check-fmt.sh` (`write` to rewrite) |
| Full gate (once, at the end) | `./scripts/ci.sh` |
| Inspector tests with the debugger kit | `HERMES_DEBUGGER=1 moon test --target native -p opraying/ui-hermes/HermesSession` |
