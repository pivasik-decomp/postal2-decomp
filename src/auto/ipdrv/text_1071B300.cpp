/* 2 functions from 0x1071B300 to 0x1071B323, found by Ghidra. */
#include "common.h"

extern "C" void D_1070118B(void);
extern "C" __declspec(naked) void func_1071B300(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1070118B
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728478[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071B308(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728478
        jmp func_10718FFE
    }
}
