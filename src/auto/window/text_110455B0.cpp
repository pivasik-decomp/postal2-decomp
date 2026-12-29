/* 2 functions from 0x110455B0 to 0x110455D3, found by Ghidra. */
#include "common.h"

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_110455B0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106482C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110455B8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106482C
        jmp func_1103DB22
    }
}
