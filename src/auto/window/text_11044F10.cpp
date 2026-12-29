/* 4 functions from 0x11044F10 to 0x11044F46, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11044F10() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11044F1B() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_11044F23() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001DC0
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064698;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044F2B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064698
        jmp func_1103DB22
    }
}
