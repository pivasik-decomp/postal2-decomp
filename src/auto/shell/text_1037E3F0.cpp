/* 1 function from 0x1037E3F0 to 0x1037E40B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_10384374[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E3F0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x28]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_10384374
        jmp func_10373085
    }
}
