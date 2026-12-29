/* 2 functions from 0x1071C6E0 to 0x1071C706, found by Ghidra. */
#include "common.h"

extern "C" void D_10701078(void);
extern "C" __declspec(naked) void func_1071C6E0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x8
        jmp D_10701078
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A224[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C6EB(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A224
        jmp func_10718FFE
    }
}
