# Contributing to 152sim

## Development workflow

1. Fork the repository (or branch within the repo if you have write access)
2. Run `./scripts/setup.sh` to initialize submodules and verify tools
3. Make changes — follow TDD discipline (see [ADR-0008](docs/10-adrs/0008-coverage-threshold-95.md)) on Core modules
4. Run `./scripts/test.sh` — all tests must pass; Core coverage ≥95%
5. Run `./scripts/lint.sh` — no warnings
6. Commit using [Conventional Commits](https://www.conventionalcommits.org/):
   - `feat(scope): description` — new feature
   - `fix(scope): description` — bug fix
   - `test(scope): description` — test additions/changes
   - `refactor(scope): description` — code restructuring without behavior change
   - `docs(scope): description` — documentation only
   - `chore(scope): description` — tooling, build, dependencies
   - `ci(scope): description` — CI configuration
7. Open a PR against `main`

## Coding standards

- Language: C11 with `-Wall -Wextra -Wpedantic`
- Format: `.clang-format` (auto-applied by pre-commit hook if configured)
- Lint: `.clang-tidy` (CI enforces `bugprone-*`, `cert-*`, `clang-analyzer-*` as errors)
- Tests: TDD red-green-refactor on Core modules. Edge cases required.
- Comments: Doxygen-style on all public headers.

## Architecture decisions

Material decisions get an ADR in `docs/10-adrs/`. Use the next sequential
number; ADRs are immutable once accepted (supersede instead of editing).

## License

By contributing you agree your contributions are licensed under MIT.
