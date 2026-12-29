/* 1 function from 0x11043C80 to 0x11043C9B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105E884;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043C80(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105E884
        jmp func_1103DB22
    }
}
