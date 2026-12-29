/* 1 function from 0x1111DB60 to 0x1111DB88, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_1115789C[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DB60(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x22c]
        xor ecx, eax
        call func_1111B90C
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_1115789C
        jmp func_1111B922
    }
}
