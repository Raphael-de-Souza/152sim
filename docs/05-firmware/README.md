# Firmware Documentation

Per-Pico firmware notes: smoke-test procedures, soak tests, debugging aids.

## Layout

```
docs/05-firmware/
├── README.md            (this file)
├── pico-smoke-test.md   (M2) generic post-flash smoke for all 3 boards
├── pico-1-smoke-test.md (M3) Pico 1 specific test + 30-min CDC soak
├── pico-2-smoke-test.md (M5) Pico 2 specific test
└── pico-3-smoke-test.md (M5) Pico 3 specific test
```

Each `pico-N-smoke-test.md` lists the exact `lsusb` / `jstest` / Python CDC
commands expected to succeed after a fresh flash, plus the soak procedure
for long-run regression.

The Core library's TDD coverage (host) and HAL coverage are documented in
[03-build-and-test.md](../03-build-and-test.md). Architecture-level firmware
discussion lives in [01-architecture.md](../01-architecture.md).
