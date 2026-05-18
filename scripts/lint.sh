#!/usr/bin/env bash
# scripts/lint.sh — run static analysis (clang-tidy + cppcheck)
set -euo pipefail

cd "$(dirname "$0")/.."

# Generate compile_commands.json first
cmake -B build/tests -DBUILD_TARGET=tests >/dev/null

echo "→ clang-tidy..."
find firmware/lib/core firmware/hal/interface -name '*.c' -o -name '*.h' | \
    xargs clang-tidy -p build/tests --warnings-as-errors='bugprone-*,cert-*,clang-analyzer-*' 2>&1 \
    | tee build/tests/clang-tidy.log

echo "→ cppcheck..."
cppcheck --enable=warning,style,performance,portability \
         --inconclusive \
         --suppress=missingInclude \
         --suppress=missingIncludeSystem \
         --suppress=unmatchedSuppression \
         --suppress=unusedFunction:firmware/tests/* \
         -I firmware/lib/core/include \
         -I firmware/hal/interface/include \
         --error-exitcode=1 \
         firmware/lib/core firmware/hal/interface firmware/tests \
         2>&1 | tee build/tests/cppcheck.log

echo "✓ Lint clean."
