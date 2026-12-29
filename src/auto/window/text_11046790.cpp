/* 2 functions from 0x11046790 to 0x110467B6, found by Ghidra. */
#include "common.h"

extern "C" void D_11001B90();
extern "C" __declspec(naked) void func_11046790() {
    __asm {
        mov ecx,dword ptr [ebp-1ch]
        add ecx,20h
        jmp D_11001B90
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061508;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104679B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061508
        jmp func_1103DB22
    }
}
