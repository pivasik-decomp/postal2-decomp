/* 2 functions from 0x11041460 to 0x11041486, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11041460() {
    __asm {
        mov eax,dword ptr [ebp-18h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11059CC0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104146B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11059CC0
        jmp func_1103DB22
    }
}
