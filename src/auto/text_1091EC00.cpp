/* 1 function from 0x1091EC00 to 0x1091EC28, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10928934;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091EC00(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2064]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10928934
        jmp func_1091B07E
    }
}
