/* 1 function from 0x1111DD70 to 0x1111DD8B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_111576CC[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DD70(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_111576CC
        jmp func_1111B922
    }
}
