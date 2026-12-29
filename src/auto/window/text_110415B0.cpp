/* 1 function from 0x110415B0 to 0x110415CB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105BFAC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110415B0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105BFAC
        jmp func_1103DB22
    }
}
