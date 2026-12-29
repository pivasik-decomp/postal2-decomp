/* 3 functions from 0x11045210 to 0x1104523B, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C26();
extern "C" __declspec(naked) void func_11045210() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001C26
    }
}

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_11045218() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110649BC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045220(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110649BC
        jmp func_1103DB22
    }
}
