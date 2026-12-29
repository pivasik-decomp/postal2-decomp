/* 1 function from 0x1071CA00 to 0x1071CA28, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A4E0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CA00(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x124]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A4E0
        jmp func_10718FFE
    }
}
