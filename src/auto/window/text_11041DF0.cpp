/* 1 function from 0x11041DF0 to 0x11041E0B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105B538;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041DF0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105B538
        jmp func_1103DB22
    }
}
