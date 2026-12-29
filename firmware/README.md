# firmware

Bare-metal target firmware (`chess_firmware`), built via the `cross` preset with
`cmake/toolchains/arm-none-eabi.cmake` (Cortex-M4F by default). UART command loop,
optional display, timing. Linker script goes here as `linker.ld` when needed.
