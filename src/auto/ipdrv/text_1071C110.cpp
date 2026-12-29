/* 1 function from 0x1071C110 to 0x1071C138, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072918C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C110(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x138]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072918C
        jmp func_10718FFE
    }
}
