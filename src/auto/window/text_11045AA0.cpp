/* 2 functions from 0x11045AA0 to 0x11045AC3, found by Ghidra. */
#include "common.h"

extern "C" void D_11001B95();

extern "C" __declspec(naked) void func_11045AA0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_11001B95
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11062AB4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045AA8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11062AB4
        jmp func_1103DB22
    }
}
