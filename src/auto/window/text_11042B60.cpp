/* 2 functions from 0x11042B60 to 0x11042B83, found by Ghidra. */
#include "common.h"

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11042B60() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060130;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042B68(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060130
        jmp func_1103DB22
    }
}
