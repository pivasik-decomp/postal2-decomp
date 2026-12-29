# Postal 2 Decompilation (WIP)

Unofficial matching decompilation research project for **Postal 2**.

This repository contains **source code, headers, and build metadata only** (`src/`, `include/`, `config/`). It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).

## Contents

- `src/auto/` — decompiled C/C++ source files (work in progress; some older files still contain inline assembly/stubs being replaced with pure C/C++).
- `include/` — shared project headers.
- `config/postal2/` — function metadata, compiler version mappings, per-file flags, and symbol aliases.

## Modules & Base Addresses

| Module | Directory | Base Address |
| --- | --- | --- |
| `postal2.exe` | `src/auto/` | `0x10900000` |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` |
| `Window.dll` | `src/auto/window/` | `0x11000000` |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` |

*Build tooling (`tools/`) and original files (`orig/`) are intentionally excluded from this repository.*
