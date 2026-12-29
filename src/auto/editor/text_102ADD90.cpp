/* 2 functions from 0x102ADD90 to 0x102ADDB3, found by Ghidra. */
#include "common.h"

extern "C" void D_10201AC3(void);
extern "C" __declspec(naked) void func_102ADD90(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp D_10201AC3
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EDBB8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ADD98(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x3c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EDBB8
        jmp func_102A1B4E
    }
}
