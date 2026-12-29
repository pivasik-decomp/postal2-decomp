/* 1 function from 0x102B2560 to 0x102B2588, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F4360[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2560(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc0]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F4360
        jmp func_102A1B4E
    }
}
