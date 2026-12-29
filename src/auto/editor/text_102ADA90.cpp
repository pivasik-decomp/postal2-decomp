/* 2 functions from 0x102ADA90 to 0x102ADAB3, found by Ghidra. */
#include "common.h"

extern "C" void D_102032BA(void);
extern "C" __declspec(naked) void func_102ADA90(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102032BA
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EE180[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ADA98(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EE180
        jmp func_102A1B4E
    }
}
