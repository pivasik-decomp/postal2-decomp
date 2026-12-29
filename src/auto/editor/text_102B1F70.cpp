/* 4 functions from 0x102B1F70 to 0x102B1FAC, found by Ghidra. */
#include "common.h"

extern "C" void D_10201627(void);
extern "C" void D_102020E0(void);
extern "C" void D_102018D4(void);
extern "C" __declspec(naked) void func_102B1F70(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        add ecx, 0x10
        jmp D_10201627
    }
}

extern "C" __declspec(naked) void func_102B1F7B(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        add ecx, 0x1c
        jmp D_102020E0
    }
}

extern "C" __declspec(naked) void func_102B1F86(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x24]
        add ecx, 0x28
        jmp D_102018D4
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3AA0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1F91(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3AA0
        jmp func_102A1B4E
    }
}
