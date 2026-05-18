# ADR-0004 — Instrument display: behind-panel monitor with Air Manager (not per-instrument LCDs)

**Status**: Accepted for v1 (2026-05-17). Alternatives reconsidered for v2.

## Context

Analog instruments (six-pack, engine cluster, VOR indicators)
must be visually represented in the cockpit.

## Decision

For v1, use a single **32" 1440p monitor behind the panel
cutout**, with **Air Manager** rendering all instruments as vector graphics
from MSFS state via SimConnect.

## Rationale

- Fast path to a working cockpit (hours to configure vs months to write
  per-instrument renderers)
- Air Manager has mature Cessna 152 instrument library
- Single graphics interface to the PC (one HDMI cable)
- Layout modifiable in software without rewiring

## Consequences

- Air Manager is a closed commercial product (~€50 license)
- Visual depth limited (flat screen behind cutouts; no per-instrument bezel)

## Alternatives considered

- **Individual round LCDs per instrument** — software complexity roughly
  doubles (rendering each instrument in C); cost similar; time-to-working
  dramatically longer. Deferred to v2.
- **Web-based instrument panel (HTML / Canvas)** — adds browser overhead
  and an extra process; less mature than Air Manager
