# Postal 2 Decompilation (WIP)

Unofficial matching decompilation research project for **Postal 2**.

This repository contains **source code, headers, and build metadata only**. It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).
- Decompilation assistance: Gemini.

## Progress

- **13 main DLLs (`v10`, excl. `postal2.exe`):** **21.91%** pure C/C++ (`345,734 / 1,577,757 B`, `3,720 / 6,969` files) with zero `__asm` / `naked` / `_emit`.
- **`postal2.exe`:** **20.68%** pure C/C++ (files with zero `__asm` / `naked` / `_emit`).
- **UE2 core & D3D (`Core.dll`, `Engine.dll`, `D3DDrv.dll`):** **0.00%** (starter stubs ready for matching).

## Modules & Base Addresses

| Module | Directory | Base Address | Pure C/C++ % |
| --- | --- | --- | ---: |
| `postal2.exe` | `src/auto/` | `0x10900000` | `20.68%` |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` | `5.41%` |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` | `19.30%` |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` | `16.98%` |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` | `1.12%` |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` | `28.90%` |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` | `3.15%` |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` | `21.71%` |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` | `15.98%` |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` | `15.66%` |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` | `24.49%` |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` | `32.32%` |
| `Window.dll` | `src/auto/window/` | `0x11000000` | `30.07%` |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` | `60.68%` |
| `Core.dll` | `core/src/auto/core/` | `0x10100000` | `0.00%` |
| `Engine.dll` | `engine/src/auto/engine/` | `0x10300000` | `0.00%` |
| `D3DDrv.dll` | `d3ddrv/src/auto/d3ddrv/` | `0x10000000` | `0.00%` |

## Contents

- `src/auto/`, `include/`, `config/postal2/` — main 14 game/editor/driver modules.
- `core/` — starter `decompdecomp` layout for `Core.dll`.
- `engine/` — starter `decompdecomp` layout for `Engine.dll` (9,874 units).
- `d3ddrv/` — starter `decompdecomp` layout for `D3DDrv.dll`.
