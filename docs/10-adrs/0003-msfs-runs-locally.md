# ADR-0003 — Where MSFS 2024 runs: local PC (not cloud streaming)

**Status**: Accepted (2026-05-17)

## Context

MSFS 2024 can run locally on a Windows PC or via cloud
streaming services. The choice determines which controllers can be used
and at what fidelity.

## Decision

Run **MSFS 2024 locally on a Windows PC**.

## Rationale

- Local PC accepts standard HID Joystick devices natively — all commercial
  peripherals and DIY Picos appear as independent HID devices to MSFS
- Air Manager runs alongside MSFS on the same machine and consumes live
  state via SimConnect with sub-50 ms latency
- No streaming bandwidth or compression bottleneck affecting input precision
- Cloud streaming services either restrict to allowlisted flight peripherals
  or force a workaround stack that degrades fidelity (loses analog trim,
  reduces analog brakes to digital, scrambles bindings between sessions)

## Consequences

- Requires investment in a capable PC (~€1.200 used market)
- No monthly subscription
- Full add-on ecosystem available (community sites, paid premium aircraft)

## Alternatives considered

- **Cloud streaming with workaround stack** — degrades critical analog
  controls and adds operational fragility
- **Local Xbox console with licensed peripherals** — closed ecosystem
  blocks DIY HID hardware; cannot preserve C/TDD project goals
