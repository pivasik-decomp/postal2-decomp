/* 1 function from 0x10189400 to 0x1018941B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101928E0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10189400(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x4c]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101928E0
        jmp func_1017D1A3
    }
}
