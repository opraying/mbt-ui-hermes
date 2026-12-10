#!/usr/bin/env bash
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
source "${REPO_ROOT}/scripts/setup-env.sh"
cd "${REPO_ROOT}"

./scripts/check-fmt.sh

echo "==> [check] native"
moon check --deny-warn --target native

echo "==> [check] js (GuestClock, GuestUi)"
moon check --deny-warn --target js GuestClock GuestUi

echo "==> [test] native"
moon test --target native

echo "==> [test] js"
moon test --target js GuestClock GuestUi

echo "ui-hermes ci: PASS"
