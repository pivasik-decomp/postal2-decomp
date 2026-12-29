/* 1 function from 0x102AD460 to 0x102AD47B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EC108[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD460(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EC108
        jmp func_102A1B4E
    }
}
