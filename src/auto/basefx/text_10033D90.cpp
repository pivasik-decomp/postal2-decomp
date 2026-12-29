/* 2 functions from 0x10033D90 to 0x10033DB4, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_10033D90(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B124[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033D99(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B124
        jmp func_10027D5B
    }
}
