# 152sim — Project Overview

> A physical Cessna 152 cockpit for Microsoft Flight Simulator 2024, built
> around commercial flight peripherals and three Raspberry Pi Pico 2
> microcontrollers running firmware in C with TDD ≥95% coverage on the Core
> layer.

## Goals

- Run MSFS 2024 locally on a Windows PC (no cloud streaming).
- Use commercial flight peripherals where mechanical complexity is highest
  (yoke, pedals, throttle quadrant, fuel selector, switch panel).
- Use three DIY Pi Pico 2 panels for the radio stack, IFR knobs, and
  miscellaneous controls — the areas where authenticity and engineering
  practice deliver the most value.
- Render analog instruments on a 32" monitor behind the panel cutout, driven
  by Air Manager via SimConnect.
- Provide immersive forward view via three monitors at 60° each (180° total
  FOV) spanned by NVIDIA Surround.
- Firmware and bridge software written in **C11/C17** with TDD discipline and
  **≥95% line coverage** on the Core layer.
- Modular, extensible architecture (future support for Cessna 172, 182).

## Non-goals (v1)

- VR support.
- Per-instrument round LCDs (deferred; single behind-panel monitor for v1).
- Multi-aircraft simultaneously.
- Mechanical simulation of hydraulic, vacuum, or pneumatic systems.
- Distribution as a commercial product.

## System topology

8 HID devices (5 commercial + 3 DIY Picos) → powered USB hub → Windows 11 PC
running MSFS 2024 + SimConnect + Bridge (C) + Air Manager → 4 monitors
(1× 32" 1440p behind the panel cutout + 3× 27" 1080p forward view).

## Where to go next

- New here? → [Getting started](02-getting-started.md)
- Architecture? → [Architecture](01-architecture.md)
- Build & test? → [Build and test](03-build-and-test.md)
- Hardware decisions? → [ADRs](10-adrs/)
- Stuck? → [Troubleshooting](08-troubleshooting.md)

## Status

🚧 Under construction. See [CHANGELOG.md](../CHANGELOG.md) for current progress.
