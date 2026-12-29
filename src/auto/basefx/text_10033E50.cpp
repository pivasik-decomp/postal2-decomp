/* 2 functions from 0x10033E50 to 0x10033E74, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_10033E50(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B1CC[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033E59(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B1CC
        jmp func_10027D5B
    }
}
