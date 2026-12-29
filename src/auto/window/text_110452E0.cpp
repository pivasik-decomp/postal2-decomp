/* 5 functions from 0x110452E0 to 0x1104531E, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C26();
extern "C" __declspec(naked) void func_110452E0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001C26
    }
}

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_110452E8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_110452F0() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_110452FB() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_1100178F
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064BE4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045303(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064BE4
        jmp func_1103DB22
    }
}
