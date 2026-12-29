/* 2 functions from 0x110451E0 to 0x11045203, found by Ghidra. */
#include "common.h"

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_110451E0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110649F0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110451E8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110649F0
        jmp func_1103DB22
    }
}
