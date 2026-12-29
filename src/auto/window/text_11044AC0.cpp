/* 2 functions from 0x11044AC0 to 0x11044AED, found by Ghidra. */
#include "common.h"

extern "C" void D_110015CD();
extern "C" __declspec(naked) void func_11044AC0() {
    __asm {
        lea ecx,[ebp-50h]
        jmp D_110015CD
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061098;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044AC8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x58]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061098
        jmp func_1103DB22
    }
}
