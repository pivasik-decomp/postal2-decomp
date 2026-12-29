/* 4 functions from 0x102B4530 to 0x102B4567, found by Ghidra. */
#include "common.h"

extern "C" void D_10202BBC(void);
extern "C" void D_10201AB9(void);
extern "C" __declspec(naked) void func_102B4530(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202BBC
    }
}

extern "C" __declspec(naked) void func_102B4541(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F8A34[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B454C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F8A34
        jmp func_102A1B4E
    }
}
