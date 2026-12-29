/* 1 function from 0x1071BD70 to 0x1071BD8B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107289D4[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BD70(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x24]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107289D4
        jmp func_10718FFE
    }
}
