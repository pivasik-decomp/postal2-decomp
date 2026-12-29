/* 2 functions from 0x1091D370 to 0x1091D393, found by Ghidra. */
#include "common.h"

extern "C" void D_1090121C();

extern "C" __declspec(naked) void func_1091D370(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_1090121C
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929368;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D378(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929368
        jmp func_1091B07E
    }
}
