/* 1 function from 0x1091E250 to 0x1091E278, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929330;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E250(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc2c]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929330
        jmp func_1091B07E
    }
}
