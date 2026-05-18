# ADR-0001 — Programming language: C11/C17 (not C++)

**Status**: Accepted (2026-05-17)

## Context

152sim requires firmware on Raspberry Pi Pico 2 (RP2350) and a
bridge application on Windows. A single language across firmware and
bridge reduces cognitive load and enables shared modules in the Core layer.

## Decision

Use **C11/C17** throughout.

## Rationale

- Raspberry Pi Pico SDK is C-first; primary examples and drivers in C
- Unity and CMock (TDD frameworks of choice) are pure C
- TinyUSB (the USB stack used by firmware) is C
- MISRA-C 2012 has well-defined subsets for safety-conscious embedded code
- Cross-compilation pipeline (`arm-none-eabi-gcc`) is mature and stable

## Consequences

- Consistent stack firmware ↔ bridge ↔ shared Core modules
- No templates / RAII / exceptions — manual discipline for resource cleanup
- Mitigated by static analysis (clang-tidy, cppcheck) and runtime
  sanitizers (ASan, UBSan) during host tests

## Alternatives considered

- **C++17 with `-fno-exceptions -fno-rtti`** — extra complexity without
  clear benefit at this project scale
- **Rust embedded** — Pi Pico toolchain in Rust still less mature than C
  in 2026; smaller community knowledge base
