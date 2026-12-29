/* 1 function from 0x11047970 to 0x1104798B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110620C8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047970(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x34]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110620C8
        jmp func_1103DB22
    }
}
