/* 1 function from 0x10034070 to 0x1003408B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B304[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10034070(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x34]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B304
        jmp func_10027D5B
    }
}
