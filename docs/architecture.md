# Architecture (planned)

This document describes intended boundaries only. The repository currently implements only CLI help/version output.

## Proposed layers

- **CLI** — argument handling and user-facing diagnostics; must not silently perform destructive actions.
- **Project/configuration** — explicit, reproducible settings for a user-owned research workspace.
- **Input boundary** — future read-only handling of supported, documented input formats. Reject unsupported inputs cleanly; never execute them.
- **Analysis model** — normalized metadata and findings with provenance, confidence, and source references.
- **Compatibility catalog** — human-reviewable documentation of API/ABI observations. No kernel emulation is planned as part of the initial scaffold.
- **Translation backend** — future research area, not implemented. Any generated artifacts should be opt-in and auditable.
- **Reporting** — machine-readable and human-readable summaries that avoid embedding source binaries or extracted assets.

## Design constraints

1. Treat input files as untrusted data and operate offline by default.
2. Do not load input bytes as executable code or invoke host/system APIs from analyzed inputs.
3. Keep parsing, if later added, bounded and test malformed/truncated files with small synthetic fixtures.
4. Keep output paths explicit; do not overwrite user files without an explicit option and confirmation.
5. Record provenance and uncertainty rather than guessing at undocumented behavior.
6. Do not include proprietary binaries, keys, firmware, or assets in the repository or test suite.

## Suggested future layout

```text
include/xsr/       public interfaces and shared types
src/cli/           command-line interface
src/project/       workspace/configuration support
src/analysis/      read-only analysis components (future)
src/compat/        compatibility catalog (future)
src/report/        reports and serialization (future)
tests/             isolated unit and integration tests
examples/          synthetic, non-proprietary examples only
docs/              design notes and research documentation
```
