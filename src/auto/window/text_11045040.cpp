/* 2 functions from 0x11045040 to 0x11045066, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11045040() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110641B8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104504B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110641B8
        jmp func_1103DB22
    }
}
