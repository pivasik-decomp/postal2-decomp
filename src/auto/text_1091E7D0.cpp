/* 1 function from 0x1091E7D0 to 0x1091E7EB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_1092875C;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E7D0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_1092875C
        jmp func_1091B07E
    }
}
