/* 2 functions from 0x10033DF0 to 0x10033E16, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10023660(void*);
extern "C" __declspec(naked) void func_10033DF0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp func_10023660
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B6B0[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033DFB(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B6B0
        jmp func_10027D5B
    }
}
