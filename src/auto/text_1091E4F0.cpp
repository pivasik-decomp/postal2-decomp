/* 1 function from 0x1091E4F0 to 0x1091E50B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_1092832C;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E4F0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x3c]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_1092832C
        jmp func_1091B07E
    }
}
