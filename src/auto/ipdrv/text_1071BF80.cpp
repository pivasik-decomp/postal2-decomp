/* 2 functions from 0x1071BF80 to 0x1071BFB3, found by Ghidra. */
#include "common.h"

extern "C" void D_107013A2(void);
extern "C" __declspec(naked) void func_1071BF80(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x144]
        jmp D_107013A2
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072966C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BF8B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x148]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072966C
        jmp func_10718FFE
    }
}
