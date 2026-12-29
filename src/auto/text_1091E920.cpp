/* 2 functions from 0x1091E920 to 0x1091E946, found by Ghidra. */
#include "common.h"

extern "C" void D_109011FE();

extern "C" __declspec(naked) void func_1091E920(void) {
    __asm {
        mov eax,dword ptr [ebp-0x14]
        push eax
        call D_109011FE
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927AE4;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E92B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927AE4
        jmp func_1091B07E
    }
}
