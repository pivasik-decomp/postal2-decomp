/* 1 function from 0x10189420 to 0x1018943B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192AC4[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10189420(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x64]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192AC4
        jmp func_1017D1A3
    }
}
