# Postal 2 Decompilation (WIP)

Unofficial matching decompilation research project for **Postal 2**.

This repository contains **source code, headers, and build metadata only**. It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).
- Decompilation assistance: Gemini.

## Progress

Counted strictly from **pure non-stub C/C++ code** (`0` occurrences of `__asm`, `_asm`, `naked`, `_emit`, and `0` empty Ghidra stubs; multi-function repacked units counted by actual verified repacked function bytes, not whole-unit size) included in this repository (`v16` + verified wave-file merge, incl. `trailing_cc_optional` SEH/noreturn alignment pools):

- **14 main modules (`postal2.exe` + 13 DLLs):** **21.73%** (`361,490 / 1,663,371 B`, `4,014` full + `190` newly merged verified functions)
- **`Core.dll`:** **33.52%** (`177,140 / 528,403 B`, `1,702` full + `117` partial repacked units)
- **`D3DDrv.dll`:** **14.77%** (`26,936 / 182,340 B`, `85` full + `14` partial repacked units)
- **`Engine.dll`:** **11.19%** (`325,835 / 2,912,401 B`, `4,501` full + `232` partial repacked units)
- **All 17 modules combined:** **16.86%** (`891,401 / 5,286,515 B`)

## Modules & Base Addresses

| Module | Directory | Base Address | Pure C/C++ % |
| --- | --- | --- | ---: |
| `postal2.exe` | `src/auto/` | `0x10900000` | `21.49%` |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` | `5.70%` |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` | `14.93%` |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` | `4.71%` |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` | `0.36%` |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` | `26.01%` |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` | `3.43%` |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` | `21.18%` |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` | `10.38%` |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` | `6.05%` |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` | `28.66%` |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` | `34.65%` |
| `Window.dll` | `src/auto/window/` | `0x11000000` | `43.82%` |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` | `56.53%` |
| `Core.dll` | `core/src/auto/core/` | `0x10100000` | `33.52%` |
| `D3DDrv.dll` | `d3ddrv/src/auto/d3ddrv/` | `0x10000000` | `14.77%` |
| `Engine.dll` | `engine/src/auto/engine/` | `0x10300000` | `11.19%` |

## Contents

- `src/auto/`, `include/`, `config/postal2/`, `tools/` — main 14 game/editor/driver modules and `decompdecomp` build scripts (`configure.py`, `compile.py`, `delink.py`, `names.py`, etc.).
- `core/` — `Core.dll` (`1,702` pure C/C++ units + `117` partial repacked units + starter stubs, `include/`, `config/core/`, `tools/`).
- `d3ddrv/` — `D3DDrv.dll` (`85` pure C/C++ units + `14` partial repacked units + starter stubs, `include/`, `config/d3ddrv/`, `tools/`).
- `engine/` — `Engine.dll` (`4,501` pure C/C++ units + `232` partial repacked units + starter stubs, `include/`, `config/engine/`, `tools/`).

## Building (WIP)

This is a **matching decompilation** repository: each `.cpp` unit compiles into an isolated COFF `.obj` for byte-level comparison against the original binary with `objdiff`. It does **not** yet link into a standalone playable `Postal2.exe` / `.dll`.

You must supply your own:
- Original game binaries in `orig/` (not included in this repo).
- Original MSVC compilers (`VS2013 Express RTM` / `own-18.0.21005` as default and `VC6 12.00.8168` for `6.0` entries in `config/postal2/file_compilers.json`; a handful of files also reference `7.1`, `9.0SP1`, or `14.16`), plus `wibo` / `wine`, `ninja`, and `objdiff-cli`.

```bash
python3 tools/configure.py postal2 \
  --msvc /path/to/msvc6 \
  --wibo /path/to/wibo \
  --own own-18.0.21005=wine,/path/to/vs2013/VC/bin/cl.exe,/path/to/vs2013/VC/include
ninja
```

Notes:
- File and function names (`text_<addr>.cpp`, `func_<addr>`) are auto-generated address-based names used during matching; full refactoring into named files/classes comes later.
- Alongside the `4,014` full pure non-stub units in `src/auto/` (plus `190` newly merged verified functions in multi-function units), `src/auto/` still contains older in-progress files (`__asm` / `naked` / `_emit`) and starter stubs pending conversion.
- `core/`, `d3ddrv/`, and `engine/` are standalone `decompdecomp` subprojects; their `tools/names.py` do not yet include the `source_aliases.json` support present in the root `tools/names.py`.

## License

- Original repository tooling, metadata, and documentation (`README.md`, `.gitignore`, config metadata, `tools/verified_*.py`, `tools/dot_crt/`): **MIT License** — see [`LICENSE`](LICENSE).
- `tools/ninja_syntax.py`: **Apache License 2.0** (Google Inc.).
- Other `tools/*.py` scripts originate from [decompdecomp](https://github.com/n-delic/decompdecomp) and remain under their upstream license.
- The **MIT License does not apply** to reconstructed/decompiled game or engine code (`src/`, `include/`, `core/src/`, `d3ddrv/src/`, `engine/src/`); all rights to Postal 2 and Unreal Engine 2 remain with their respective owners.
