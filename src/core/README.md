# core

Freestanding engine library (`chess::core`). Rules, move generation, evaluation, search.

Constraints: no heap, no exceptions/RTTI, no OS/IO, fixed-capacity containers only.

- `*.cppm` — module interface units (`export module chess.core;` and partitions)
- `*.cpp` — implementation units
- `*.hpp` — private internal headers (never exposed to consumers)

Consumers use `import chess.core;`.
