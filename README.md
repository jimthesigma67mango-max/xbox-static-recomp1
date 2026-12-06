# Xbox Static Recompilation Toolkit

An early-stage, research-oriented project for exploring static recompilation workflows and documenting compatibility information for legacy Xbox software. The repository currently contains a buildable C++20 CLI skeleton; analysis, translation, and compatibility features have not been implemented.

## Project goals

- Provide a modular foundation for preservation-focused research.
- Keep analysis offline and non-executing: inputs must never be launched by this tool.
- Make any future format support, assumptions, and limitations explicit and testable.
- Document compatibility observations without distributing copyrighted binaries, firmware, keys, or game assets.

## Current status

The project builds a small command-line program with `--help` and `--version`. All other commands are intentionally placeholders. No Xbox executable parsing, disassembly, kernel emulation, recompilation, or binary output generation is implemented.

## Build

Requirements: CMake 3.20+ and a C++20 compiler.

```sh
cmake -S . -B build -DXSR_BUILD_TESTS=ON
cmake --build build
ctest --test-dir build --output-on-failure
```

Run the CLI:

```sh
./build/xbox-recomp --help
```

On Windows, the executable is typically `build/Debug/xbox-recomp.exe` or `build/Release/xbox-recomp.exe`.

## Planned areas

See [docs/architecture.md](docs/architecture.md) and [docs/roadmap.md](docs/roadmap.md) for the proposed module boundaries and staged work. These are plans, not implemented capabilities.

## Responsible research

Only use software and materials you are authorized to study. Do not commit commercial binaries, extracted assets, firmware, private keys, or copyrighted materials. Keep testing in isolated environments and do not execute unknown inputs. See [SECURITY.md](SECURITY.md) for the project’s reporting and safety guidance.

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). Contributions should include tests and clearly distinguish verified behavior from assumptions.

## License

No license has been selected yet. Until one is added, all rights are reserved; do not assume the code may be redistributed or reused.
