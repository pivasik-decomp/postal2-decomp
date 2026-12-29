/* 2 functions from 0x102B3B00 to 0x102B3B31, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_102B3B00(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F78E8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3B09(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xd4]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F78E8
        jmp func_102A1B4E
    }
}
