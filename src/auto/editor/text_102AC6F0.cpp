/* 2 functions from 0x102AC6F0 to 0x102AC71E, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EB9B8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AC703(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x4c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EB9B8
        jmp func_102A1B4E
    }
}
