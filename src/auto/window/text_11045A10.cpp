/* 2 functions from 0x11045A10 to 0x11045A33, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11045A10() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110622EC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045A18(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110622EC
        jmp func_1103DB22
    }
}
