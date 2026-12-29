/* 2 functions from 0x110458E0 to 0x11045903, found by Ghidra. */
#include "common.h"

extern "C" void D_11001D98();

extern "C" __declspec(naked) void func_110458E0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_11001D98
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061E6C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110458E8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061E6C
        jmp func_1103DB22
    }
}
