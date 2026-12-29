/* 1 function from 0x1091EA80 to 0x1091EA9B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10928518;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091EA80(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10928518
        jmp func_1091B07E
    }
}
