/* 1 function from 0x10034230 to 0x10034269, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B850[];
extern "C" void func_10027D5B(void);
extern "C" char D_1003BD18[];
extern "C" __declspec(naked) void func_10034230(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xa0]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B850
        jmp func_10027D5B
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003BD18
        jmp func_10027D5B
    }
}
