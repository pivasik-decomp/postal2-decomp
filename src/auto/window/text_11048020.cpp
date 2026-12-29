/* 1 function from 0x11048020 to 0x11048048, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11062E30;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11048020(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x828]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11062E30
        jmp func_1103DB22
    }
}
