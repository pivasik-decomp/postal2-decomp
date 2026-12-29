/* 3 functions from 0x110457D0 to 0x110457FB, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_110457D0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void D_11001942();

extern "C" __declspec(naked) void func_110457D8(void) {
    __asm {
        mov ecx,dword ptr [ebp+0xc]
        jmp D_11001942
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063ED8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110457E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063ED8
        jmp func_1103DB22
    }
}
