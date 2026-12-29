/* 4 functions from 0x110470E0 to 0x11047119, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C26();
extern "C" __declspec(naked) void func_110470E0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001C26
    }
}

extern "C" void D_11002513();
extern "C" __declspec(naked) void func_110470E8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0d4h
        jmp D_11002513
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_110470F6() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064574;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110470FE(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064574
        jmp func_1103DB22
    }
}
