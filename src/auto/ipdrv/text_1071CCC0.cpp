/* 3 functions from 0x1071CCC0 to 0x1071CCF1, found by Ghidra. */
#include "common.h"

extern "C" void D_1070123F(void);
extern "C" void D_10701078(void);
extern "C" __declspec(naked) void func_1071CCC0(void) {
    __asm {
        mov eax, dword ptr [ebp-0x14]
        push eax
        call D_1070123F
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_1071CCCB(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x8
        jmp D_10701078
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A2A0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CCD6(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A2A0
        jmp func_10718FFE
    }
}
