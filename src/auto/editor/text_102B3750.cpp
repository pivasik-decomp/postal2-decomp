/* 1 function from 0x102B3750 to 0x102B3778, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F6CF8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3750(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8c4]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F6CF8
        jmp func_102A1B4E
    }
}
