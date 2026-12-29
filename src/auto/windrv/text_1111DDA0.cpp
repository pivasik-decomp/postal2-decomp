/* 1 function from 0x1111DDA0 to 0x1111DDBB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_111579F8[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DDA0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_111579F8
        jmp func_1111B922
    }
}
