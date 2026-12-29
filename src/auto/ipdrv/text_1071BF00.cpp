/* 3 functions from 0x1071BF00 to 0x1071BF31, found by Ghidra. */
#include "common.h"

extern "C" void D_1070118B(void);
extern "C" void D_1070141F(void);
extern "C" __declspec(naked) void func_1071BF00(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1070118B
    }
}

extern "C" __declspec(naked) void func_1071BF08(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x294
        jmp D_1070141F
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072950C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BF16(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072950C
        jmp func_10718FFE
    }
}
