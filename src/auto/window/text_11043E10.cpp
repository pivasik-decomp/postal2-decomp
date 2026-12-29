/* 1 function from 0x11043E10 to 0x11043E2B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105F324;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043E10(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105F324
        jmp func_1103DB22
    }
}
