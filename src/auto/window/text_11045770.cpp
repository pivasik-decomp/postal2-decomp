/* 2 functions from 0x11045770 to 0x11045793, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C26();
extern "C" __declspec(naked) void func_11045770() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001C26
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064458;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045778(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064458
        jmp func_1103DB22
    }
}
