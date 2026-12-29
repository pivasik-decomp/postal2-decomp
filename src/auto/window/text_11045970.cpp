/* 2 functions from 0x11045970 to 0x11045993, found by Ghidra. */
#include "common.h"

extern "C" void D_11001898();
extern "C" __declspec(naked) void func_11045970() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001898
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110631A4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045978(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110631A4
        jmp func_1103DB22
    }
}
