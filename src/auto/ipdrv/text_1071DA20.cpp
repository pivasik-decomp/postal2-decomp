/* 1 function from 0x1071DA20 to 0x1071DA3B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072BB3C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071DA20(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072BB3C
        jmp func_10718FFE
    }
}
