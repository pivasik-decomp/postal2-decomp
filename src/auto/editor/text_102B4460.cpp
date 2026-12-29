/* 3 functions from 0x102B4460 to 0x102B448F, found by Ghidra. */
#include "common.h"

extern "C" void D_10201AB9(void);
extern "C" __declspec(naked) void func_102B4469(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F8520[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B4474(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F8520
        jmp func_102A1B4E
    }
}
