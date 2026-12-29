/* 2 functions from 0x102AF200 to 0x102AF224, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_102AF200(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EF630[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF209(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EF630
        jmp func_102A1B4E
    }
}
