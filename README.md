<div align="center">

# Postal 2 Decompilation

Unofficial matching C/C++ decompilation of **Postal 2** and its **Unreal Engine 2** binaries.<br>
Reconstructing clean, byte-verified source code for all 17 executable and DLL modules.

<p>
  <img src="https://img.shields.io/badge/progress-20.82%25-d97706?style=flat-square" alt="Progress 20.82%">
  <img src="https://img.shields.io/badge/C%2FC%2B%2B-MSVC-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C/C++ MSVC">
  <img src="https://img.shields.io/badge/engine-Unreal%20Engine%202-111827?style=flat-square&logo=unrealengine&logoColor=white" alt="Unreal Engine 2">
  <img src="https://img.shields.io/badge/modules-17-4b5563?style=flat-square" alt="17 modules">
  <a href="LICENSE"><img src="https://img.shields.io/badge/license-MIT%20(tooling)-2563eb?style=flat-square" alt="License MIT (tooling)"></a>
</p>

<p>
  <a href="#about">About</a> ·
  <a href="#progress">Progress</a> ·
  <a href="#modules">Modules</a> ·
  <a href="#building">Building</a> ·
  <a href="#notes">Notes</a> ·
  <a href="#license">License</a>
</p>

</div>

## About

**Postal 2 Decompilation** is an unofficial matching decompilation research project targeting `Postal2.exe`, its core Unreal Engine 2 libraries (`Core.dll`, `Engine.dll`, `D3DDrv.dll`), and 13 supporting game, editor, audio, and driver DLLs.

Each reconstructed `.c` / `.cpp` unit is compiled into an isolated COFF `.obj` with the original MSVC toolchains and verified byte-for-byte (code + relocations) against the delinked target object using `objdiff`.

> [!NOTE]
> **Work in progress.** This repository does **not** yet link into a standalone playable `Postal2.exe` or `.dll`. Matching is performed unit by unit; naming cleanup, header consolidation, and full linking come later.

> [!IMPORTANT]
> This repository contains **source code, headers, and build metadata only**. It contains **no** game binaries (`.exe`/`.dll`), assets, textures, audio, maps, or proprietary compilers, and is not affiliated with or endorsed by Running With Scissors. Supply your own legally owned copy of Postal 2.

## Highlights

- **Strict pure C/C++ progress accounting.** Only verified non-stub C/C++ code is counted: `0` occurrences of `__asm`, `_asm`, `naked`, or `_emit`, and `0` empty Ghidra stubs.
- **Function-level byte tracking.** Multi-function repacked units are counted strictly by verified repacked function bytes from `functions.json`, never by inflated whole-unit sizes.
- **Exact COFF verification.** Merged units are verified against delinked target objects with byte + relocation checks (including MSVC `/EHa` `__catch$` chunks and strictly all-`0xCC` SEH/noreturn alignment pools tracked under `trailing_cc_optional`).
- **Full 17-module scope.** Covers `Postal2.exe`, `Core.dll`, `Engine.dll`, `D3DDrv.dll`, and all 13 remaining game, UI, network, editor, and driver DLLs in one structured repository.
- **Reproducible metadata.** Ships `config/` metadata (`functions.json`, `file_flags.json`, `file_compilers.json`, `source_aliases.json`) and `decompdecomp` build scripts in `tools/`.

## Progress

Current verified pure non-stub C/C++ snapshot (`v17` additive import, incl. `trailing_cc_optional` SEH/noreturn alignment pools):

| Scope | Pure C/C++ Bytes | Total Bytes | Progress | Units |
| --- | ---: | ---: | ---: | --- |
| **14 main modules** (`postal2.exe` + 13 DLLs) | `370,573 B` | `1,663,371 B` | **`22.28%`** | `4,014` full + `27` new / `190+` merged funcs |
| **`Core.dll`** | `178,378 B` | `528,403 B` | **`33.76%`** | `1,704` full + `117` partial repacked |
| **`D3DDrv.dll`** | `29,179 B` | `182,340 B` | **`16.00%`** | `86` full + `17` partial repacked |
| **`Engine.dll`** | `522,402 B` | `2,912,401 B` | **`17.94%`** | `4,534` full + `471` partial repacked |
| **All 17 modules combined** | **`1,100,532 B`** | **`5,286,515 B`** | **`20.82%`** | — |

## Modules

Expand each group to view base addresses, directories, and verified pure C/C++ percentages.

<details>
<summary><b>Main 14 modules (<code>postal2.exe</code> + 13 DLLs — 22.28%)</b></summary>

| Module | Directory | Base Address | Pure C/C++ % |
| --- | --- | --- | ---: |
| `postal2.exe` | `src/auto/` | `0x10900000` | `21.49%` |
| `ALAudio.dll` | `src/auto/alaudio/` | `0x10000000` | `5.70%` |
| `BaseFX.dll` | `src/auto/basefx/` | `0x10020000` | `14.93%` |
| `DefOpenAL32.dll` | `src/auto/defopenal32/` | `0x10050000` | `4.71%` |
| `encvag.dll` | `src/auto/encvag/` | `0x10140000` | `0.36%` |
| `FPSGame.dll` | `src/auto/fpsgame/` | `0x10170000` | `26.01%` |
| `OpenGLDrv.dll` | `src/auto/opengldrv/` | `0x101B0000` | `3.43%` |
| `Editor.dll` | `src/auto/editor/` | `0x10200000` | `22.26%` |
| `Shell.dll` | `src/auto/shell/` | `0x10370000` | `10.38%` |
| `Fire.dll` | `src/auto/fire/` | `0x10500000` | `6.05%` |
| `IpDrv.dll` | `src/auto/ipdrv/` | `0x10700000` | `30.58%` |
| `UWeb.dll` | `src/auto/uweb/` | `0x10740000` | `34.65%` |
| `Window.dll` | `src/auto/window/` | `0x11000000` | `44.61%` |
| `WinDrv.dll` | `src/auto/windrv/` | `0x11100000` | `56.53%` |

</details>

<details>
<summary><b>Core engine &amp; renderer DLLs (<code>Core.dll</code>, <code>D3DDrv.dll</code>, <code>Engine.dll</code>)</b></summary>

| Module | Directory | Base Address | Pure C/C++ % |
| --- | --- | --- | ---: |
| `Core.dll` | `core/src/auto/core/` | `0x10100000` | `33.76%` |
| `D3DDrv.dll` | `d3ddrv/src/auto/d3ddrv/` | `0x10000000` | `16.00%` |
| `Engine.dll` | `engine/src/auto/engine/` | `0x10300000` | `17.94%` |

</details>

<details>
<summary><b>Repository layout &amp; subprojects</b></summary>

| Path | Description |
| --- | --- |
| `src/auto/`, `include/`, `config/postal2/`, `tools/` | Main 14 game, editor, and driver modules plus `decompdecomp` build scripts (`configure.py`, `compile.py`, `delink.py`, `names.py`, etc.) |
| `core/` | Standalone `Core.dll` subproject (`1,704` full + `117` partial repacked units + starter stubs, `include/`, `config/core/`, `tools/`) |
| `d3ddrv/` | Standalone `D3DDrv.dll` subproject (`86` full + `17` partial repacked units + starter stubs, `include/`, `config/d3ddrv/`, `tools/`) |
| `engine/` | Standalone `Engine.dll` subproject (`4,534` full + `471` partial repacked units + starter stubs, `include/`, `config/engine/`, `tools/`) |

</details>

## Building

### Requirements

You must supply your own:

- Original game binaries placed in `orig/` (not included in this repository).
- Original MSVC compilers:
  - `VS2013 Express RTM` (`own-18.0.21005`) — default compiler.
  - `VC6 12.00.8168` (`6.0`) — used for entries marked `6.0` in `file_compilers.json`.
  - A handful of units also reference `7.1`, `9.0SP1`, or `14.16`.
- `wibo` / `wine` (on Linux/macOS), `ninja`, and `objdiff-cli`.

### Configure & Build

```bash
python3 tools/configure.py postal2 \
  --msvc /path/to/msvc6 \
  --wibo /path/to/wibo \
  --own own-18.0.21005=wine,/path/to/vs2013/VC/bin/cl.exe,/path/to/vs2013/VC/include
ninja
```

## Notes

- **Address-based names.** Files and functions (`text_<addr>.cpp`, `func_<addr>`) use auto-generated address names during matching; refactoring into named classes and files comes later.
- **Unfinished units.** Alongside the verified pure non-stub units in `src/auto/` listed above, `src/auto/` still contains older in-progress files (`__asm` / `naked` / `_emit`) and starter stubs pending conversion.
- **Subproject tooling.** `core/`, `d3ddrv/`, and `engine/` are standalone `decompdecomp` subprojects; their `tools/names.py` do not yet include the full verified-alias proof hooks present in the root `tools/names.py`.

## Credits

- Built with [decompdecomp](https://github.com/n-delic/decompdecomp) and [objdiff](https://github.com/encounter/objdiff).
- Decompilation assistance: Gemini.

## License

- Original repository tooling, metadata, and documentation (`README.md`, `.gitignore`, config metadata, `tools/verified_*.py`, `tools/dot_crt/`): **MIT License** — see [`LICENSE`](LICENSE).
- `tools/ninja_syntax.py`: **Apache License 2.0** (Google Inc.).
- Other `tools/*.py` scripts originate from [decompdecomp](https://github.com/n-delic/decompdecomp) and remain under their upstream license.
- The **MIT License does not apply** to reconstructed/decompiled game or engine code (`src/`, `include/`, `core/src/`, `d3ddrv/src/`, `engine/src/`); all rights to Postal 2 and Unreal Engine 2 remain with their respective owners.
