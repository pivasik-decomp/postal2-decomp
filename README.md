# Postal 2 Decompilation (WIP)

Unofficial matching decompilation research project for **Postal 2**.

This repository contains **source code, headers, and build metadata only**. It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).
- Decompilation assistance: Gemini.

## Progress

- **14 main modules (`decomp.db` snapshot):** **27.73%** bytes matched (`460,391 / 1,660,306 B`, `11,922 / 18,376` functions); **18.54%** (`307,881 B`) in files with zero `__asm` / `naked` / `_emit`.
- **Latest `delta_v4` pure C/C++ audit (`v10`, 13 DLLs excl. `postal2.exe`):** **21.91%** (`345,734 / 1,577,757 B`, `3,720 / 6,969` files) with zero `__asm` / `naked` / `_emit` (files imported into this repo; `decomp.db` pending full rescan).
- **UE2 core & D3D (`Core.dll`, `Engine.dll`, `D3DDrv.dll`):** **0.00%** (starter stubs ready for matching).

## Modules & Base Addresses

| Module | Directory | Base Address | Matched % (`decomp.db`) | Pure C/C++ % (`v10` / scan) |
| --- | --- | --- | ---: | ---: |
| `postal2.exe` | `src/auto/` | `0x10900000` | `27.39%` | `20.68%` |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` | `16.74%` | `5.41%` |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` | `25.69%` | `19.30%` |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` | `10.92%` | `16.98%` |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` | `19.34%` | `1.12%` |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` | `30.37%` | `28.90%` |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` | `18.55%` | `3.15%` |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` | `26.51%` | `21.71%` |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` | `28.44%` | `15.98%` |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` | `18.93%` | `15.66%` |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` | `29.24%` | `24.49%` |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` | `36.99%` | `32.32%` |
| `Window.dll` | `src/auto/window/` | `0x11000000` | `38.38%` | `30.07%` |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` | `58.25%` | `60.68%` |
| `Core.dll` | `core/src/auto/core/` | `0x10100000` | `0.00%` | `0.00%` |
| `Engine.dll` | `engine/src/auto/engine/` | `0x10300000` | `0.00%` | `0.00%` |
| `D3DDrv.dll` | `d3ddrv/src/auto/d3ddrv/` | `0x10000000` | `0.00%` | `0.00%` |

## Contents

- `src/auto/`, `include/`, `config/postal2/` — main 14 game/editor/driver modules.
- `core/` — starter `decompdecomp` layout for `Core.dll`.
- `engine/` — starter `decompdecomp` layout for `Engine.dll` (9,874 units).
- `d3ddrv/` — starter `decompdecomp` layout for `D3DDrv.dll`.
