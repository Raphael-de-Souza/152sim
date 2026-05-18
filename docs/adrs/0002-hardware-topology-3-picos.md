# ADR-0002 — Hardware topology: 3 Pi Pico boards (not 1 monolithic, not 5+)

**Status**: Accepted (2026-05-17)

## Context

Approximately 70 DIY input commands must be distributed
across microcontrollers. Topology choices range from one monolithic Pico
with I/O expanders to one Pico per physical panel module.

## Decision

**Three Pi Pico 2 (RP2350) boards**, each owning a distinct
functional panel:
- Pico 1: Radio Stack
- Pico 2: IFR Knobs
- Pico 3: Miscellaneous + Lights + Environment

## Rationale

- Aligns with physical cockpit panel boundaries
- Each Pico has independently testable firmware
- Failure isolation: one Pico crash does not affect others
- Eight HID devices total (5 commercial + 3 DIY) well within MSFS limits
- Cost is negligible (~€18 for 3 boards)

## Consequences

- Three separate firmware builds and flashing operations
- Shared Core library deduplicated via CMake target reuse
- Inter-Pico communication is not needed (each independent on USB)

## Alternatives considered

- **1 Pico with I/O expanders** — long I²C wiring across the cockpit is
  noise-prone; single point of failure; monolithic firmware harder to test
- **5+ Picos (one per physical panel)** — higher cost, more USB
  enumeration overhead, more flash/update operations
