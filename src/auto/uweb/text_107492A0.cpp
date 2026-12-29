/* 2 functions from 0x107492A0 to 0x107492C3, found by Ghidra. */
#include "common.h"

extern "C" void D_10741091();

extern "C" __declspec(naked) void func_107492A0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_10741091
    }
}
