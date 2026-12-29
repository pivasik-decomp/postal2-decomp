/* 3 functions from 0x11042880 to 0x110428B1, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11042880() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_11002298();
extern "C" __declspec(naked) void func_1104288B() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,30h
        jmp D_11002298
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105CDEC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042896(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105CDEC
        jmp func_1103DB22
    }
}
