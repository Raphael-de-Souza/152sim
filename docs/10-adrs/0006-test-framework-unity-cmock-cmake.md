# ADR-0006 — Test framework: Unity + CMock + CMake (not Ceedling)

**Status**: Accepted (2026-05-17)

## Context

Project needs a C unit testing framework with mocking support,
coverage measurement, and seamless integration with the chosen build
system.

## Decision

**Unity + CMock as libraries, orchestrated by CMake**.
Ceedling not used.

## Rationale

- Single build system across firmware (CMake required by Pico SDK), bridge
  (CMake works on Windows), and tests
- No Ruby/Ceedling dependency to install on developer machines
- Better IDE integration (CLion, VSCode CMake Tools, Visual Studio)
- Unity headers are three files; CMock generates mocks via Ruby script
  invoked once at configure time

## Consequences

- More `CMakeLists.txt` boilerplate than Ceedling's YAML config
- Acceptable trade-off for unified build system

## Alternatives considered

- **Ceedling** — adds Ruby dependency; mixes two build systems
- **Catch2 / Google Test** — C++ frameworks; not idiomatic for pure C
- **CMocka** — CMock integrates more tightly with the Unity ecosystem
