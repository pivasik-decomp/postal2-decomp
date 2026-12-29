/* 3 functions from 0x102B16B0 to 0x102B16E1, found by Ghidra. */
#include "common.h"

extern "C" void D_102027ED(void);
extern "C" __declspec(naked) void func_102B16B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x4
        jmp D_102027ED
    }
}

extern "C" __declspec(naked) void func_102B16BB(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x10
        jmp D_102027ED
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3438[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B16C6(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3438
        jmp func_102A1B4E
    }
}
