/* 2 functions from 0x11045540 to 0x1104556D, found by Ghidra. */
#include "common.h"

extern "C" void D_110013DE();
extern "C" __declspec(naked) void func_11045540() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110013DE
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110632E0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045548(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x4]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110632E0
        jmp func_1103DB22
    }
}
