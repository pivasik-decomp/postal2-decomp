/* 1 function from 0x1037E430 to 0x1037E44B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_10384474[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E430(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_10384474
        jmp func_10373085
    }
}
