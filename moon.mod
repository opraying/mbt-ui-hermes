// JS engine host on the shared retained UI kernel: boots Hermes, mounts
// capabilities, and bridges guest UI onto opraying/ui-host. Peer of
// opraying/ui-native; both are ui-host consumers.

name = "opraying/ui-hermes"

version = "0.1.11"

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

description = "Hermes JS engine host on opraying/ui-host: GuestSession (mount/boot on a shared device hub, frame step, reload, CDP inspector) over the opraying/ui-host UiGuest contract, capability extension protocol, native reactive kernel (__hostR), and a deterministic guest clock."

import {
  "opraying/hermes@0.2.4",
  "opraying/host-value@0.3.0",
  "opraying/ui-core@0.1.0",
  "opraying/ui-runtime@0.1.0",
}

options(
  "--moonbit-unstable-prebuild": "scripts/prebuild.mbtx",
)
