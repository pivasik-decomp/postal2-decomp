/* 2 functions from 0x1071BBA0 to 0x1071BBC3, found by Ghidra. */
#include "common.h"

extern "C" void D_107011C2(void);
extern "C" __declspec(naked) void func_1071BBA0(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp D_107011C2
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107282F0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BBA8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107282F0
        jmp func_10718FFE
    }
}
