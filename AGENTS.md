# ui-hermes (`mbt-ui-hermes`)

`opraying/ui-hermes` hosts a Hermes JS guest on `opraying/ui-host`. Dependencies: `opraying/hermes`, `opraying/ui-host`, `opraying/host-value`.

## Invariants

- **Peer of ui-native**: do not import `opraying/ui`, `opraying/ui-kit` or `opraying/ui-native`. Component hosts and realm floors are plugged in by the embedder.
- **No product coupling**: no app framework names, bundle formats, dev-server protocols or launcher traits here. Embedders adapt `GuestSession` to their own launcher.
- **Portable core**: `GuestClock` must pass `--target native` and `--target js`. The guest UI contract lives in `opraying/ui-host/UiGuest`.
- **Generated code**: `HermesReactive/reactive_typed.generated.c` is shermes output for `js/reactive`; regenerate it, never hand-edit. `HermesSession/*_hbc*.mbt` is hermesc output for `js/engine_prelude.js` and `js/test/`: edit the JS, then run `./scripts/gen-prelude-hbc.sh`.
- **No JS source eval on the boot path**: lean Hermes slices have no parser. Engine glue is precompiled bytecode; guests are `.hbc` there.
- **No machine-local paths or credentials**: resolve tools via `PATH` and `MOON_HOME`.

## Recipes

| Situation | Command |
| --- | --- |
| Formatting | `./scripts/check-fmt.sh` (`write` to rewrite) |
| Prelude bytecode | `./scripts/gen-prelude-hbc.sh` (`--check` to verify) |
| Lean-slice tests | `HERMES_LEAN=1 HERMES_LEAN_STRICT=1 moon test --target native -p opraying/ui-hermes/HermesSession -f "lean:*"` |
| Full gate (once, at the end) | `./scripts/ci.sh` |
| Inspector tests with the debugger kit | `HERMES_DEBUGGER=1 moon test --target native -p opraying/ui-hermes/HermesSession` |
