/* 2 functions from 0x11040E50 to 0x11040E76, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11040E50() {
    __asm {
        mov eax,dword ptr [ebp-14h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11059AE8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11040E5B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11059AE8
        jmp func_1103DB22
    }
}
