/* 2 functions from 0x102A5EE0 to 0x102A5F03, found by Ghidra. */
#include "common.h"

extern "C" void D_10202D74(void);
extern "C" __declspec(naked) void func_102A5EE0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202D74
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E2B54[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A5EE8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E2B54
        jmp func_102A1B4E
    }
}
