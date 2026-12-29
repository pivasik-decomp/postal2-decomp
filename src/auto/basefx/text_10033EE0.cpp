/* 1 function from 0x10033EE0 to 0x10033EFB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B5CC[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033EE0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B5CC
        jmp func_10027D5B
    }
}
