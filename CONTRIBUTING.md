# Contributing

Thanks for helping improve the project. It is an early scaffold, so please open an issue or discussion before undertaking large changes.

## Development setup

- CMake 3.20 or newer
- A compiler with C++20 support

```sh
cmake -S . -B build -DXSR_BUILD_TESTS=ON
cmake --build build
ctest --test-dir build --output-on-failure
```

## Expectations

- Keep changes focused and explain their purpose.
- Add or update tests for behavior changes.
- Use synthetic or clearly licensed fixtures only. Never commit commercial binaries, game assets, firmware, secrets, or extracted keys.
- Treat files under study as untrusted data; do not add behavior that executes them or contacts external services.
- Document assumptions, limitations, and provenance. Avoid presenting guesses as facts.
- Avoid unrelated formatting changes.

## Pull requests

Please include a concise summary, test results, and any safety or compatibility considerations. If a change adds a new format or analysis capability, describe authorization assumptions and resource limits in the documentation.
