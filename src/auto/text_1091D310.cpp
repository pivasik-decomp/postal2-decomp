/* 2 functions from 0x1091D310 to 0x1091D333, found by Ghidra. */
#include "common.h"

extern "C" void D_10901276();

extern "C" __declspec(naked) void func_1091D310(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_10901276
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929488;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D318(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929488
        jmp func_1091B07E
    }
}
