/* 3 functions from 0x11042550 to 0x1104257E, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11042550() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_1104255B() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105FEFC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042563(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105FEFC
        jmp func_1103DB22
    }
}
