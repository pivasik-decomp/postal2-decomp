/* 2 functions from 0x102B4C50 to 0x102B4C74, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F9540[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B4C59(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F9540
        jmp func_102A1B4E
    }
}
