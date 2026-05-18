# Flight Logs

Acceptance-flight artefacts captured during and after Milestone 7
(First Flight) and subsequent verification flights live here.

## Layout

Each flight gets its own dated subdirectory:

```
docs/09-flight-logs/
└── firstflight-YYYY-MM-DD/
    ├── notes.md                 phase-by-phase pass/fail + measurements
    ├── bridge-firstflight.log   bridge debug log captured during the flight
    ├── flight.mp4               screen capture / phone video (Git LFS if >100 MB)
    ├── takeoff.flt              MSFS save at 500 ft AGL
    ├── cruise.flt               MSFS save at level cruise
    └── landing.flt              MSFS save at final taxi
```

## When to add a flight log

- The first time a milestone (M7 onward) certifies the cockpit end-to-end.
- After any change material enough to require a full acceptance pass
  (e.g. swapping a peripheral, new aircraft profile, panel rebuild).
- For regression evidence when fixing a flight-time bug.

## What goes in `notes.md`

The phase-by-phase pass/fail table from the milestone's plan, latency
measurements (encoder → display, ATC re-tune → OLED, etc.), and any
follow-up bug list. See `docs/superpowers/plans/2026-05-18-152sim-milestone-7-first-flight.md`
for the format.
