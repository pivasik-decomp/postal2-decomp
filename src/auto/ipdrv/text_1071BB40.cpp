/* 2 functions from 0x1071BB40 to 0x1071BB63, found by Ghidra. */
#include "common.h"

extern "C" void D_10701384(void);
extern "C" __declspec(naked) void func_1071BB40(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp D_10701384
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107282C0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BB48(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107282C0
        jmp func_10718FFE
    }
}
