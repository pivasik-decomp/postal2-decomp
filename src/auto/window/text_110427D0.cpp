/* 3 functions from 0x110427D0 to 0x110427FB, found by Ghidra. */
#include "common.h"

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_110427D0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001DC0
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_110427D8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060778;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110427E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060778
        jmp func_1103DB22
    }
}
