/* 2 functions from 0x1091E7A0 to 0x1091E7C3, found by Ghidra. */
#include "common.h"

extern "C" void D_10901488();

extern "C" __declspec(naked) void func_1091E7A0(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp D_10901488
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109287D8;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E7A8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109287D8
        jmp func_1091B07E
    }
}
