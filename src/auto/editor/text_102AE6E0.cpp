/* 1 function from 0x102AE6E0 to 0x102AE6FB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EDEE4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AE6E0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EDEE4
        jmp func_102A1B4E
    }
}
