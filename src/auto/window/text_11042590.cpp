/* 2 functions from 0x11042590 to 0x110425B6, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11042590() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105CD70;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104259B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105CD70
        jmp func_1103DB22
    }
}
