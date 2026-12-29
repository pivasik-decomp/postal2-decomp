/* 1 function from 0x110435F0 to 0x1104360B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105EFE8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110435F0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105EFE8
        jmp func_1103DB22
    }
}
