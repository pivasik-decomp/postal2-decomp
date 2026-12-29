/* 2 functions from 0x11042480 to 0x110424A3, found by Ghidra. */
#include "common.h"

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_11042480() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001DC0
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060160;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042488(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060160
        jmp func_1103DB22
    }
}
