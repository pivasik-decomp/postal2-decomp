/* 1 function from 0x1071CB40 to 0x1071CB68, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A46C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CB40(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x128]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A46C
        jmp func_10718FFE
    }
}
