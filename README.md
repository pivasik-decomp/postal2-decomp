# Postal2 decompilation

Started from scratch with [decompdecomp](https://github.com/n-delic/decompdecomp): the game's functions, found by Ghidra, are cut out of your
copy of its program and compared with what `src/` compiles to, function by function, with objdiff.

1. Put your own copy of the game's program here as `orig/postal2.exe` (never commit it).
2. `python tools/configure.py postal2 --msvc <Visual C++ folder> [--wibo <wibo>]`, then `ninja`. A file built with
   Visual C++ 2017 on Linux or macOS runs it through wine: set `DECOMPNET_WINE` (or have wine on the PATH) and
   `DECOMPNET_WINE_PREFIX` (a wine prefix of its own) first.
3. Decompiled code goes in `src/`; `objdiff.json` shows each function's progress in [objdiff](https://github.com/encounter/objdiff).
4. `ninja rebuild` puts the whole program back together in `build/postal2/postal2.exe`, each function from its C
   where that compiles to the game's code (else from your copy's), and says whether it's your copy, byte for byte.

Compiler: Visual C++ 10.0SP1 (change `MSVC_VERSION` and `CL_FLAGS` in tools/configure.py if the game was built
with another version or other flags; `config/postal2/file_compilers.json` names the files built with another
version). `config/postal2/functions.json` holds what the analysis found: every function's address, size, symbol
and relocations, by source file.

The game's own DLLs are programs of this project too, each with its source files in `src/auto/<its name>/`:
- `orig/ALAudio.dll` (alaudio, at 0x10000000)
- `orig/BaseFX.dll` (basefx, at 0x10020000)
- `orig/DefOpenAL32.dll` (defopenal32, at 0x10050000)
- `orig/Editor.dll` (editor, at 0x10200000)
- `orig/encvag.dll` (encvag, at 0x10140000)
- `orig/Fire.dll` (fire, at 0x10500000)
- `orig/FPSGame.dll` (fpsgame, at 0x10170000)
- `orig/IpDrv.dll` (ipdrv, at 0x10700000)
- `orig/OpenGLDrv.dll` (opengldrv, at 0x101B0000)
- `orig/Shell.dll` (shell, at 0x10370000)
- `orig/UWeb.dll` (uweb, at 0x10740000)
- `orig/Window.dll` (window, at 0x11000000)
- `orig/WinDrv.dll` (windrv, at 0x11100000)

Put your copies of them there too. A DLL at another address than its own (the program or a DLL before it has that
one) is moved by its base relocations at build time, as Windows moves it.
