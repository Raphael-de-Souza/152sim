# Bridge Documentation

Operational documentation for `bridge.exe` (Windows): acceptance tests,
deployment notes, debug-log interpretation.

## Layout

```
docs/bridge/
├── README.md            (this file)
└── acceptance-test.md   (M4) end-to-end MSFS↔OLED acceptance procedure
```

Bridge **architecture** is in [architecture.md](../architecture.md).
Bridge **build instructions** are in [build-and-test.md](../build-and-test.md).
Bridge **configuration schema** lives in `bridge/config/cessna152.json` and
is documented by `bridge/include/bridge/config_loader.h`.

This directory holds the things that don't fit elsewhere: how to verify a
freshly-built bridge against a real MSFS instance, deployment notes for the
Windows service supervisor (NSSM, future), and bridge-specific
troubleshooting recipes.
