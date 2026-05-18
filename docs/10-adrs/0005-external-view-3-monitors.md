# ADR-0005 — External view: 3 monitors at 60° each (not single ultrawide, not VR)

**Status**: Accepted (2026-05-17)

## Context

Forward view from the cockpit needs visual rendering. Options
range from a single ultrawide to immersive VR.

## Decision

Three **27" 1080p IPS thin-bezel monitors at 60° each**,
totaling 180° horizontal FOV. Spanned by NVIDIA Surround as one virtual
display for MSFS.

## Rationale

- 180° FOV approximates effective pilot forward FOV
- Three discrete panels feel more authentic than a single curved ultrawide
- 5760×1080 spanned drives at 40–50 fps on RTX 4070 Medium-High settings
- NVIDIA Surround spans natively; MSFS handles bezel correction
- VR deferred — conflicts with looking at physical panel; adds GPU load

## Consequences

- 3 monitors + mounting hardware (racing-rig style or VESA arms)
- Wider physical footprint (~165 cm + mount depth)

## Alternatives considered

- **Single 49" ultrawide curved** — curvature radius doesn't match Cessna
  geometry; loses the discrete-panel feel
- **VR (Quest 3, Index)** — conflicts with physical panel viewing;
  significant GPU load; deferred to v2
- **3× 1440p externals** — would require GPU upgrade to RTX 4070 Ti or
  higher; cost not justified for v1
