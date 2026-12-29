/* 2 functions from 0x1071CEF0 to 0x1071CF13, found by Ghidra. */
#include "common.h"

extern "C" void D_10701253(void);
extern "C" __declspec(naked) void func_1071CEF0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10701253
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AC3C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CEF8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AC3C
        jmp func_10718FFE
    }
}
