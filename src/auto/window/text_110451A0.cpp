/* 3 functions from 0x110451A0 to 0x110451CB, found by Ghidra. */
#include "common.h"

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_110451A0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void D_1100178F();

extern "C" __declspec(naked) void func_110451A8(void) {
    __asm {
        mov ecx,dword ptr [ebp+0x8]
        jmp D_1100178F
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064A28;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110451B0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064A28
        jmp func_1103DB22
    }
}
