# Bridge Documentation

Operational documentation for `bridge.exe` (Windows): acceptance tests,
deployment notes, debug-log interpretation.

## Layout

```
docs/06-bridge/
├── README.md            (this file)
└── acceptance-test.md   (M4) end-to-end MSFS↔OLED acceptance procedure
```

Bridge **architecture** is in [01-architecture.md](../01-architecture.md).
Bridge **build instructions** are in [03-build-and-test.md](../03-build-and-test.md).
Bridge **configuration schema** lives in `bridge/config/cessna152.json` and
is documented by `bridge/include/bridge/config_loader.h`.

This directory holds the things that don't fit elsewhere: how to verify a
freshly-built bridge against a real MSFS instance, deployment notes for the
Windows service supervisor (NSSM, future), and bridge-specific
troubleshooting recipes.
