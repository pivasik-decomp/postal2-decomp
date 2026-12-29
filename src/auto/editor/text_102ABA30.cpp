/* 2 functions from 0x102ABA30 to 0x102ABA56, found by Ghidra. */
#include "common.h"

extern "C" void D_10203189(void);
extern "C" __declspec(naked) void func_102ABA30(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x20
        jmp D_10203189
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8C20[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ABA3B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8C20
        jmp func_102A1B4E
    }
}
