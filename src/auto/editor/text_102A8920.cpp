/* 3 functions from 0x102A8920 to 0x102A894B, found by Ghidra. */
#include "common.h"

extern "C" void D_10201A3C(void);
extern "C" void D_10201A8C(void);
extern "C" __declspec(naked) void func_102A8920(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201A3C
    }
}

extern "C" __declspec(naked) void func_102A8928(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201A8C
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E5334[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8930(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E5334
        jmp func_102A1B4E
    }
}
