# Roadmap

This roadmap is a planning checklist; none of the analysis/recompilation milestones below are implemented.

## Milestone 0 — repository foundation

- [x] CMake-based C++20 build
- [x] Minimal CLI entry point and help/version output
- [x] Initial documentation and contribution/safety guidance
- [ ] CI build and test workflow

## Milestone 1 — contributor-ready shell

- [ ] Add formatting and static-analysis configuration
- [ ] Add a test framework or keep tests dependency-free
- [ ] Define error/result types and logging conventions
- [ ] Add a project/workspace configuration format

## Milestone 2 — safe research data model

- [ ] Define metadata and provenance types
- [ ] Establish limits for input size, nesting, and resource use
- [ ] Add synthetic fixtures and malformed-input tests
- [ ] Document supported and unsupported inputs before implementation

## Milestone 3 — documentation-first compatibility catalog

- [ ] Define a reviewable schema for API/ABI observations
- [ ] Track source, confidence, version, and uncertainty for each observation
- [ ] Keep catalog entries separate from code that might later consume them

## Later research

Any parsing or translation implementation requires an explicit design review, documented authorization boundaries, tests using synthetic or properly licensed inputs, and a clear statement of what is not supported. No timeline or compatibility promise is implied.
