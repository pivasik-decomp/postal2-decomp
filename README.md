# Postal 2 Decompilation (WIP)

Unofficial matching decompilation research project for **Postal 2**.

This repository contains **source code, headers, and build metadata only**. It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).
- Decompilation assistance: Gemini and DeepSeek.

## Contents

- `src/auto/` — main 14 game/editor/driver modules (work in progress; actively being rewritten to pure C/C++).
- `include/`, `config/postal2/` — shared headers and metadata for the main 14 modules.
- `core/` — starter `decompdecomp` project layout for `Core.dll` (UE2 core, ready for matching).
- `engine/` — starter `decompdecomp` project layout for `Engine.dll` (UE2 engine, 9,874 units, ready for matching).
- `d3ddrv/` — starter `decompdecomp` project layout for `D3DDrv.dll` (Direct3D renderer, ready for matching).

## Modules & Base Addresses

| Module | Directory | Base Address | Status |
| --- | --- | --- | --- |
| `postal2.exe` | `src/auto/` | `0x10900000` | WIP (matching) |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` | WIP (matching) |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` | WIP (matching) |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` | WIP (matching) |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` | WIP (matching) |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` | WIP (matching) |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` | WIP (matching) |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` | WIP (matching) |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` | WIP (matching) |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` | WIP (matching) |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` | WIP (matching) |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` | WIP (matching) |
| `Window.dll` | `src/auto/window/` | `0x11000000` | WIP (matching) |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` | WIP (matching) |
| `Core.dll` | `core/src/auto/core/` | `0x10100000` | Starter stubs |
| `Engine.dll` | `engine/src/auto/engine/` | `0x10300000` | Starter stubs |
| `D3DDrv.dll` | `d3ddrv/src/auto/d3ddrv/` | `0x10000000` | Starter stubs |
