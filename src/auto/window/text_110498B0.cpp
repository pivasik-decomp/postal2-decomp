/* 1 function from 0x110498B0 to 0x110498BA, found by Ghidra. */
#include "common.h"

extern "C" int D_1107679C;
extern "C" void D_110024F5(void);

extern "C" __declspec(naked) void func_110498B0(void) {
    __asm {
        mov ecx, offset D_1107679C
        jmp D_110024F5
    }
}
