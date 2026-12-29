/* 1 function from 0x10189480 to 0x101894B9, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192BFC[];
extern "C" void func_1017D1A3(void);
extern "C" char D_10192E70[];
extern "C" __declspec(naked) void func_10189480(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xa4]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192BFC
        jmp func_1017D1A3
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192E70
        jmp func_1017D1A3
    }
}
