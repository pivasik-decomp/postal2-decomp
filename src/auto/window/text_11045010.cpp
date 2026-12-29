/* 2 functions from 0x11045010 to 0x11045036, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11045010() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110641E8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104501B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110641E8
        jmp func_1103DB22
    }
}
