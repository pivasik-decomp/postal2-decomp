# Postal 2 Decompilation (WIP)

Unofficial matching decompilation research project for **Postal 2**.

This repository contains **source code, headers, and build metadata only**. It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).
- Decompilation assistance: Gemini.

## Progress

Counted strictly from **pure C/C++ files** (`0` occurrences of `__asm`, `_asm`, `naked`, `_emit`) included in this repository (`delta_v5`):

- **14 main modules (`postal2.exe` + 13 DLLs):** **19.23%** (`319,847 / 1,663,371 B`, `3,991 / 7,427` files)
- **`Core.dll`:** **4.74%** (`25,042 / 528,403 B`, `447 / 3,063` files)
- **`D3DDrv.dll`:** **4.36%** (`7,944 / 182,340 B`, `46 / 245` files)
- **`Engine.dll`:** **0.00%** (`0 / 2,912,401 B`, `0 / 9,874` files — starter stubs)
- **All 17 modules combined:** **6.67%** (`352,833 / 5,286,515 B`, `4,484` pure C/C++ files)

## Modules & Base Addresses

| Module | Directory | Base Address | Pure C/C++ % |
| --- | --- | --- | ---: |
| `postal2.exe` | `src/auto/` | `0x10900000` | `21.07%` |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` | `5.41%` |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` | `12.76%` |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` | `4.71%` |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` | `0.36%` |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` | `25.30%` |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` | `3.15%` |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` | `20.40%` |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` | `9.46%` |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` | `6.05%` |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` | `23.52%` |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` | `33.36%` |
| `Window.dll` | `src/auto/window/` | `0x11000000` | `30.24%` |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` | `54.92%` |
| `Core.dll` | `core/src/auto/core/` | `0x10100000` | `4.74%` |
| `D3DDrv.dll` | `d3ddrv/src/auto/d3ddrv/` | `0x10000000` | `4.36%` |
| `Engine.dll` | `engine/src/auto/engine/` | `0x10300000` | `0.00%` |

## Contents

- `src/auto/`, `include/`, `config/postal2/` — main 14 game/editor/driver modules.
- `core/` — `Core.dll` (`447` pure C/C++ units + starter stubs).
- `d3ddrv/` — `D3DDrv.dll` (`46` pure C/C++ units + starter stubs).
- `engine/` — starter `decompdecomp` layout for `Engine.dll` (`9,874` units).
