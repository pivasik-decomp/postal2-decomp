/* 2 functions from 0x11041E50 to 0x11041E73, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11041E50() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11002A0E
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105C37C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041E58(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105C37C
        jmp func_1103DB22
    }
}
