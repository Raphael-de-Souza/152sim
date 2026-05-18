# Build & Test

## Build targets

The project is a single CMake project with a `BUILD_TARGET` cache variable
that selects what gets built and which toolchain is used.

| `BUILD_TARGET` | Output                                            | Toolchain                              |
|----------------|---------------------------------------------------|----------------------------------------|
| `tests`        | host test executables + coverage report           | `gcc` (or `clang`) + `lcov`            |
| `pico1`        | `pico-1-radio.uf2`                                | `arm-none-eabi-gcc` via toolchain file |
| `pico2`        | `pico-2-ifr.uf2`                                  | `arm-none-eabi-gcc`                    |
| `pico3`        | `pico-3-misc.uf2`                                 | `arm-none-eabi-gcc`                    |
| `bridge`       | `bridge.exe` (+ bridge_core static lib + tests)   | MSVC 2022 or MinGW-w64                 |

## Build commands

### Host tests

```bash
cmake -B build/tests -DBUILD_TARGET=tests -DCMAKE_BUILD_TYPE=Debug
cmake --build build/tests
ctest --test-dir build/tests --output-on-failure
```

### Pico firmware (one per board)

```bash
cmake -B build/pico1 -DBUILD_TARGET=pico1 \
      -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain-pico.cmake
cmake --build build/pico1
```

Same for `pico2`, `pico3`.

### Bridge (Windows)

```powershell
cmake -B build/bridge -DBUILD_TARGET=bridge `
      "-DSIMCONNECT_SDK_DIR=$Env:MSFS_SDK/SimConnect SDK"
cmake --build build/bridge --config Release
```

For Linux CI builds with mock adapters (no MSFS SDK required):

```bash
cmake -B build/bridge -DBUILD_TARGET=bridge -DBRIDGE_USE_MOCK_ADAPTERS=ON
cmake --build build/bridge
ctest --test-dir build/bridge --output-on-failure
```

## Coverage

`cmake/coverage.cmake` configures `gcov` + `lcov` + `genhtml`. After running
tests:

```bash
cmake --build build/tests --target coverage
xdg-open build/tests/coverage_html/index.html
```

Filter rules exclude `third_party/`, `tests/`, and HAL mocks from the
denominator. The CI threshold is **≥95% line coverage on Core**; the
`host-tests` job fails the PR otherwise. See [ADR-0008](10-adrs/0008-coverage-threshold-95.md).

## Static analysis

```bash
./scripts/lint.sh
```

- `clang-tidy` enforces the curated check set in `.clang-tidy` (errors on
  `bugprone-*`, `cert-*`, `clang-analyzer-*`).
- `cppcheck --enable=all --inconclusive` runs across the Core sources.
- Address Sanitizer + Undefined Behavior Sanitizer are enabled automatically
  in the `tests` build (`-DCMAKE_BUILD_TYPE=Debug`).

## Code formatting

`.clang-format` is LLVM-based with 4-space indent and a 100-column limit.
The `format-check` CI job runs `clang-format --dry-run --Werror` on every
`firmware/**` and `bridge/**` C/H file. Format locally with:

```bash
find firmware bridge -name '*.c' -o -name '*.h' | xargs clang-format -i
```

## CI jobs

Every PR to `main` runs (see `.github/workflows/ci.yml`):

| Job                    | Runs on        | Gates                                     |
|------------------------|----------------|-------------------------------------------|
| `host-tests`           | Ubuntu         | tests pass + Core line coverage ≥95%      |
| `static-analysis`      | Ubuntu         | clang-tidy + cppcheck clean               |
| `format-check`         | Ubuntu         | clang-format dry-run clean                |
| `build-firmware` matrix| Ubuntu         | `.uf2` cross-builds for pico1/pico2/pico3 |
| `bridge-host-tests`    | Ubuntu         | bridge Core tests via mock adapters       |
| `build-bridge`         | windows-2022   | `bridge.exe` builds (SDK stub if no MSFS) |

A PR cannot merge until all jobs pass. Branch protection enforces this.

## Conventions

- C standard: **C11** (`-std=c11 -Wall -Wextra -Wpedantic`).
- Commit style: [Conventional Commits](https://www.conventionalcommits.org/)
  (`feat`, `fix`, `test`, `refactor`, `docs`, `chore`, `build`, `ci`).
- Test pattern: TDD red-green-refactor — write a failing Unity test, confirm
  it fails, write the minimal code to pass, confirm green, then refactor.
