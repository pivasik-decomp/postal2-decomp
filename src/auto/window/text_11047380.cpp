/* 2 functions from 0x11047380 to 0x110473A3, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11047380() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106225C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047388(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106225C
        jmp func_1103DB22
    }
}
