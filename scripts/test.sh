#!/usr/bin/env bash
# scripts/test.sh — run host unit tests + generate coverage
set -euo pipefail

cd "$(dirname "$0")/.."

echo "→ Configuring..."
cmake -B build/tests -DBUILD_TARGET=tests -DCMAKE_BUILD_TYPE=Debug

echo "→ Building..."
cmake --build build/tests

echo "→ Running tests..."
ctest --test-dir build/tests --output-on-failure

echo "→ Generating coverage report..."
cmake --build build/tests --target coverage

echo ""
echo "✓ All tests passed."
echo "  Coverage report: build/tests/coverage_html/index.html"
