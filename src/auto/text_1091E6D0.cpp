/* 1 function from 0x1091E6D0 to 0x1091E6F8, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10928B04;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E6D0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x240]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10928B04
        jmp func_1091B07E
    }
}
