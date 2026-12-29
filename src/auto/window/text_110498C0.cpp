/* 1 function from 0x110498C0 to 0x110498CA, found by Ghidra. */
#include "common.h"

extern "C" int D_1107628C;
extern "C" void D_110024F5(void);

extern "C" __declspec(naked) void func_110498C0(void) {
    __asm {
        mov ecx, offset D_1107628C
        jmp D_110024F5
    }
}
