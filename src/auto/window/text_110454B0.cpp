/* 2 functions from 0x110454B0 to 0x110454D3, found by Ghidra. */
#include "common.h"

extern "C" void D_11001942();
extern "C" __declspec(naked) void func_110454B0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001942
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063DBC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110454B8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063DBC
        jmp func_1103DB22
    }
}
