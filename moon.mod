// JS engine host on the shared retained UI kernel: boots Hermes, mounts
// capabilities, and bridges guest UI onto opraying/ui-host. Peer of
// opraying/ui-native; both are ui-host consumers.

name = "opraying/ui-hermes"

version = "0.1.1"

repository = "https://github.com/opraying/mbt-ui-hermes"

readme = "README.md"

license = "Apache-2.0"

keywords = [
  "ui",
  "hermes",
  "javascript",
  "engine",
  "ui-host",
  "reactive",
  "cdp",
  "moonbit",
]

preferred_target = "native"

supported_targets = "native+js"

description = "Hermes JS engine host on opraying/ui-host: GuestSession (boot, frame step, reload, CDP inspector), engine-neutral GuestUi contract, capability extension protocol, native reactive kernel (__hostR), and a deterministic guest clock."

import {
  "opraying/hermes@0.2.1",
  "opraying/host-value@0.1.0",
  "opraying/ui-host@0.1.10",
}
