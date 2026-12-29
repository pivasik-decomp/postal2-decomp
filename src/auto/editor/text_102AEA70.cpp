/* 1 function from 0x102AEA70 to 0x102AEA8B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EF40C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AEA70(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EF40C
        jmp func_102A1B4E
    }
}
