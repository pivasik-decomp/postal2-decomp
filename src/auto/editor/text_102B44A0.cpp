/* 4 functions from 0x102B44A0 to 0x102B44D7, found by Ghidra. */
#include "common.h"

extern "C" void D_10202BBC(void);
extern "C" void D_10201AB9(void);
extern "C" __declspec(naked) void func_102B44A0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202BBC
    }
}

extern "C" __declspec(naked) void func_102B44B1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F87F4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B44BC(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F87F4
        jmp func_102A1B4E
    }
}
