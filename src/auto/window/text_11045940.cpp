/* 2 functions from 0x11045940 to 0x11045963, found by Ghidra. */
#include "common.h"

extern "C" void D_11001D98();

extern "C" __declspec(naked) void func_11045940(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_11001D98
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061E0C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045948(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061E0C
        jmp func_1103DB22
    }
}
