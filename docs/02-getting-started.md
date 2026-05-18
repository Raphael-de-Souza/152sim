# Getting Started

## Prerequisites

### Linux / macOS (host tests, firmware cross-build)

```bash
sudo apt-get install -y \
    build-essential cmake git \
    gcc-arm-none-eabi binutils-arm-none-eabi libnewlib-arm-none-eabi \
    lcov clang-format clang-tidy cppcheck \
    doxygen graphviz \
    python3 ruby
```

### Windows (bridge build, MSFS host)

- Visual Studio 2022 with the *Desktop development with C++* workload, or
  MinGW-w64.
- CMake ≥3.20.
- MSFS 2024 SDK installed; set `MSFS_SDK` env var to the SDK root.
- Git for Windows.

## Clone

```bash
git clone --recursive <repo-url> 152sim
cd 152sim
./scripts/setup.sh
```

`scripts/setup.sh` initialises submodules (`third_party/unity`,
`third_party/cmock`, `third_party/pico-sdk`, `third_party/u8g2`) and verifies
that every required host tool is on `PATH`.

## Run host tests

```bash
./scripts/test.sh
```

Expected: every Core test passes; `lcov` reports ≥95% line coverage on Core;
the HTML report lands at `build/tests/coverage_html/index.html`.

## Build Pico firmware

The cross-toolchain is configured by `cmake/toolchain-pico.cmake`. One target
per Pico:

```bash
# Pico 1 — Radio Stack
cmake -B build/pico1 -DBUILD_TARGET=pico1 \
      -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain-pico.cmake
cmake --build build/pico1
# Output: build/pico1/firmware/app/pico-1-radio/pico-1-radio.uf2

# Pico 2 — IFR Knobs
cmake -B build/pico2 -DBUILD_TARGET=pico2 \
      -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain-pico.cmake
cmake --build build/pico2

# Pico 3 — Misc + Lights + Env
cmake -B build/pico3 -DBUILD_TARGET=pico3 \
      -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain-pico.cmake
cmake --build build/pico3
```

## Build the bridge (Windows)

```powershell
cmake -B build/bridge -DBUILD_TARGET=bridge `
      "-DSIMCONNECT_SDK_DIR=$Env:MSFS_SDK/SimConnect SDK"
cmake --build build/bridge --config Release
# Output: build/bridge/bridge/Release/bridge.exe
```

## Flash a Pico

Put the Pico into BOOTSEL mode (hold BOOTSEL, press RESET), then:

```bash
./scripts/flash.sh pico1   # or pico2 / pico3
```

The script waits up to 30 s for the `RPI-RP2` mass-storage device to appear
and then copies the appropriate `.uf2` into it. The Pico reboots
automatically.

## Run the bridge

Plug Pico 1 into a Windows USB port. Note the assigned COM port via
*Device Manager → Ports (COM & LPT)*. Edit
`bridge/config/cessna152.json` if the port is not `COM7`:

```powershell
.\build\bridge\bridge\Release\bridge.exe --config bridge\config\cessna152.json
```

Start MSFS 2024 with the Cessna 152. Tuning a radio in MSFS now mirrors to
the Pico 1 OLEDs within 100 ms.

## Where to next?

- [Build & Test](03-build-and-test.md) — build matrix, coverage, lint, CI.
- [Architecture](01-architecture.md) — the layered design.
- [Troubleshooting](08-troubleshooting.md) — common issues.
- [ADRs](10-adrs/) — the decisions behind the design.
