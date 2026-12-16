#!/usr/bin/env bash
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
source "${REPO_ROOT}/scripts/setup-env.sh"
cd "${REPO_ROOT}"

./scripts/check-fmt.sh

echo "==> [check] prelude bytecode"
./scripts/gen-prelude-hbc.sh --check

pkgs=(HermesExtension HermesReactive HermesUiBridge HermesSession)

echo "==> [check] native"
moon check --deny-warn --target native "${pkgs[@]}"

echo "==> [test] native"
moon test --target native "${pkgs[@]}"

echo "==> [test] native, lean Hermes slice (no JS parser)"
HERMES_LEAN=1 HERMES_LEAN_STRICT=1 moon test --target native -p opraying/ui-hermes/HermesSession -f "lean:*"

echo "ui-hermes ci: PASS"
