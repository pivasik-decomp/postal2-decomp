/* 1 function from 0x1037E490 to 0x1037E4C6, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_10384544[];
extern "C" void func_10373085(void);
extern "C" char D_103847F0[];
extern "C" __declspec(naked) void func_1037E490(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_10384544
        jmp func_10373085
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_103847F0
        jmp func_10373085
    }
}
