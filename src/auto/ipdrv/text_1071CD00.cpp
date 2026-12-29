/* 2 functions from 0x1071CD00 to 0x1071CD23, found by Ghidra. */
#include "common.h"

extern "C" void D_1070118B(void);
extern "C" __declspec(naked) void func_1071CD00(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1070118B
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AAC4[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CD08(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AAC4
        jmp func_10718FFE
    }
}
