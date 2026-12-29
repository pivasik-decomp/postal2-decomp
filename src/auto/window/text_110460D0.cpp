/* 4 functions from 0x110460D0 to 0x11046103, found by Ghidra. */
#include "common.h"

extern "C" void D_11002707();
extern "C" __declspec(naked) void func_110460D0() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11002707
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_110460D8() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_110460E0() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061EF0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110460E8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061EF0
        jmp func_1103DB22
    }
}
