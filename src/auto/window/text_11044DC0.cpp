/* 2 functions from 0x11044DC0 to 0x11044DE6, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11044DC0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064290;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044DCB(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064290
        jmp func_1103DB22
    }
}
