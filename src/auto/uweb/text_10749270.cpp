/* 2 functions from 0x10749270 to 0x10749293, found by Ghidra. */
#include "common.h"

extern "C" void D_10741091();

extern "C" __declspec(naked) void func_10749270(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_10741091
    }
}
