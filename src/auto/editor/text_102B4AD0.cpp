/* 1 function from 0x102B4AD0 to 0x102B4AEB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F8C74[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B4AD0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F8C74
        jmp func_102A1B4E
    }
}
