# ADR-0007 — Configuration format: JSON (not YAML, INI, or TOML)

**Status**: Accepted (2026-05-17)

## Context

Bridge software needs configuration for SimConnect
subscriptions, Pico serial ports, and aircraft-specific mappings.

## Decision

**JSON** for all configuration files. Parser via embedded
**cJSON** (single-file, ~1500 lines, MIT license).

## Rationale

- Universal — every developer and tool understands JSON
- cJSON requires no external dependencies (vs PyYAML, tinytoml)
- Git-diff-friendly with atomic changes
- JSON Schema available for validation

## Consequences

- No comments in JSON (mitigated via separate `.md` documentation)
- Strict syntax (no trailing commas)

## Alternatives considered

- **YAML** — no mature pure-C parser; whitespace-significant complicates
  editing
- **TOML** — smaller ecosystem; less universal
- **INI** — no hierarchical structure for nested config
