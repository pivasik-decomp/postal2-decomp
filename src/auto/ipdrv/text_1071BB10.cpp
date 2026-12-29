/* 2 functions from 0x1071BB10 to 0x1071BB33, found by Ghidra. */
#include "common.h"

extern "C" void D_107016F9(void);
extern "C" __declspec(naked) void func_1071BB10(void) {
    __asm {
        lea ecx, [ebp-0x18]
        jmp D_107016F9
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107283D4[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BB18(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107283D4
        jmp func_10718FFE
    }
}
