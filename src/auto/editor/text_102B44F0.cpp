/* 3 functions from 0x102B44F0 to 0x102B451F, found by Ghidra. */
#include "common.h"

extern "C" void D_10201AB9(void);
extern "C" __declspec(naked) void func_102B44F9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F87B0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B4504(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F87B0
        jmp func_102A1B4E
    }
}
