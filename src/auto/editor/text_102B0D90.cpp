/* 2 functions from 0x102B0D90 to 0x102B0DB4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F1718[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0D99(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F1718
        jmp func_102A1B4E
    }
}
