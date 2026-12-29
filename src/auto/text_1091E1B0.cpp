/* 2 functions from 0x1091E1B0 to 0x1091E1D3, found by Ghidra. */
#include "common.h"

extern "C" void D_1090117C();

extern "C" __declspec(naked) void func_1091E1B0(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp D_1090117C
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109299FC;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E1B8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x60]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109299FC
        jmp func_1091B07E
    }
}
