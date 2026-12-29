/* 2 functions from 0x102B52E0 to 0x102B5304, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F9A5C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B52E9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F9A5C
        jmp func_102A1B4E
    }
}
