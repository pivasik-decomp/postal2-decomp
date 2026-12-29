/* 2 functions from 0x1071BB70 to 0x1071BB93, found by Ghidra. */
#include "common.h"

extern "C" void D_1070128A(void);
extern "C" __declspec(naked) void func_1071BB70(void) {
    __asm {
        lea ecx, [ebp-0x18]
        jmp D_1070128A
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728404[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BB78(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728404
        jmp func_10718FFE
    }
}
