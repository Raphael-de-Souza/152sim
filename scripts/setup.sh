#!/usr/bin/env bash
# scripts/setup.sh — first-time developer setup
set -euo pipefail

cd "$(dirname "$0")/.."

echo "→ Initializing submodules..."
git submodule update --init --recursive

echo "→ Creating build directories..."
mkdir -p build/tests

echo "→ Verifying required tools..."
for tool in gcc cmake lcov clang-format clang-tidy cppcheck doxygen; do
    if ! command -v "$tool" >/dev/null 2>&1; then
        echo "  MISSING: $tool — install before continuing."
    else
        echo "  OK: $tool"
    fi
done

echo "✓ Setup complete. Next: ./scripts/test.sh"
