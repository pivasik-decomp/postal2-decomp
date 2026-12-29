/* 2 functions from 0x11045FF0 to 0x11046013, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();

extern "C" __declspec(naked) void func_11045FF0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061A08;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045FF8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061A08
        jmp func_1103DB22
    }
}
