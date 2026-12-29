# tests

doctest-based host tests (`chess_tests`), auto-registered with CTest.

- `test_main.cpp` — `#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN` and include `doctest/doctest.h`
- `test_*.cpp` — unit, rule, perft and mate-suite tests; consume the engine via `import chess.core;`

doctest is fetched via FetchContent the first time test sources exist.
