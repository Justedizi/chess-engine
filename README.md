# chess-engine

Minimalist chess engine for embedded targets in freestanding C++20.

> Project scaffold only — no engine code yet.

## Layout

| Path | Purpose |
| --- | --- |
| `src/core/` | Freestanding engine library (`chess::core`): no heap, no exceptions/RTTI, no OS |
| `src/apps/uci/` | Host UCI driver (`chess_uci`) for testing/play |
| `src/apps/bench/` | Host perft / mate-suite / benchmark tool (`chess_bench`) |
| `firmware/` | Bare-metal target firmware (`chess_firmware`) |
| `tests/` | doctest unit + perft suite (`chess_tests`), registered with CTest |
| `cmake/` | Warning/sanitizer helpers, ARM cross toolchain |
| `docs/` | Design notes and measured metrics |
| `.github/workflows/ci.yml` | Host CI: GCC, Clang, ASan/UBSan, Release |

## Requirements

- CMake >= 3.28, Ninja
- GCC >= 14 or Clang >= 16
- Optional: `arm-none-eabi-gcc` for the `cross` preset
- doctest is fetched via FetchContent once test sources exist

## Usage

```sh
cmake --preset debug
cmake --build --preset debug
ctest --preset debug
```

Presets: `debug`, `release` (`-Werror`), `sanitize` (ASan+UBSan), `clang`, `cross`.

Options: `CHESS_USE_MODULES` (default `ON`), `CHESS_BUILD_APPS` (default `ON`),
`CHESS_BUILD_FIRMWARE` (default `OFF`), `CHESS_WARNINGS_AS_ERRORS`,
`CHESS_ENABLE_SANITIZERS` (host only).

To ignore `*.cppm` and build header/source-based code instead:

```sh
cmake --preset debug -DCHESS_USE_MODULES=OFF
```

Sources are picked up automatically (`CONFIGURE_DEPENDS`): add files under a target's
directory and the next build reconfigures. Empty targets are skipped until they have sources.

## Code style

```sh
clang-format -i src/**/*.cppm src/**/*.cpp
clang-tidy -p build/debug <file>
```
