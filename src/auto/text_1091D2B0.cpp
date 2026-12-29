/* 2 functions from 0x1091D2B0 to 0x1091D2D3, found by Ghidra. */
#include "common.h"

extern "C" void D_1090121C();

extern "C" __declspec(naked) void func_1091D2B0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_1090121C
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927660;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D2B8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927660
        jmp func_1091B07E
    }
}
