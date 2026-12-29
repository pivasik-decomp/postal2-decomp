/* 1 function from 0x1071BE00 to 0x1071BE1B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728C48[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BE00(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x24]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728C48
        jmp func_10718FFE
    }
}
