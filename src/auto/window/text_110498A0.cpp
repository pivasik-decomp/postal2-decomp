/* 1 function from 0x110498A0 to 0x110498AA, found by Ghidra. */
#include "common.h"

extern "C" int D_110767A8;
extern "C" void D_11002031(void);

extern "C" __declspec(naked) void func_110498A0(void) {
    __asm {
        mov ecx, offset D_110767A8
        jmp D_11002031
    }
}
