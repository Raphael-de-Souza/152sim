# Changelog

All notable changes to 152sim are documented here. Format follows
[Keep a Changelog](https://keepachangelog.com/en/1.1.0/); the project uses
[Semantic Versioning](https://semver.org/).

## [Unreleased]

### Added
- Initial repository scaffolding (LICENSE, README, .gitignore, .editorconfig)
- Code style configs (.clang-format, .clang-tidy)
- Submodules: Unity 2.5.2, CMock 2.6.0, Pi Pico SDK 2.1.0
- Project directory structure (firmware, bridge, docs, cmake, scripts)
- Top-level CMakeLists.txt with multi-target support (tests, pico1/2/3, bridge)
- First Core module: `version` (TDD-driven, 100% coverage)
- gcov/lcov coverage measurement target
- HAL interface header stubs (gpio, adc, pio, i2c, usb, time, oled, cdc)
- Dev scripts (setup, test, lint)
- GitHub Actions CI workflow (host-tests, static-analysis, format-check)
- ADRs 0001–0008 extracted from spec into individual files
- Doxygen configuration
- CONTRIBUTING.md
