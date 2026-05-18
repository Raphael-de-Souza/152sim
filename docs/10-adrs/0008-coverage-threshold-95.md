# ADR-0008 — Coverage threshold: ≥95% on Core (not 100%, not lower)

**Status**: Accepted (2026-05-17)

## Context

TDD discipline requires an explicit coverage target.

## Decision

Enforce **≥95% line coverage on the Core layer** of firmware
and bridge, measured by gcov/lcov on host builds, validated in CI as a PR
gate.

## Rationale

- ≥95% is achievable for pure-C deterministic logic
- 100% creates pressure to test defensive guards that should never trigger
- Lower thresholds (80–90%) leave room for untested edge cases

## Consequences

- Algorithmic code thoroughly tested
- Edge cases (boundary, overflow, malformed input) get explicit tests
- Defensive paths excluded from the coverage count via gcov exclusion
  comments

## Alternatives considered

- **100% coverage** — creates a false sense of safety; encourages removing
  useful defensive code
- **80% coverage** — allows critical paths to be untested
