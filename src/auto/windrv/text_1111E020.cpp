/* 1 function from 0x1111E020 to 0x1111E03B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_11157F18[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111E020(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_11157F18
        jmp func_1111B922
    }
}
