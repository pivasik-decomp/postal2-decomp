/* 2 functions from 0x11045510 to 0x11045533, found by Ghidra. */
#include "common.h"

extern "C" void D_110013DE();
extern "C" __declspec(naked) void func_11045510() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110013DE
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063754;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045518(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063754
        jmp func_1103DB22
    }
}
