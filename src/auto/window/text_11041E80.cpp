/* 2 functions from 0x11041E80 to 0x11041EA3, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11041E80() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11002A0E
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105C34C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041E88(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105C34C
        jmp func_1103DB22
    }
}
