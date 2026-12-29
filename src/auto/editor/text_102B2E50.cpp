/* 3 functions from 0x102B2E50 to 0x102B2E8F, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B2E50(void) {
    __asm {
        lea ecx, [ebp-0x23b0]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10202621(void);
extern "C" __declspec(naked) void func_102B2E5C(void) {
    __asm {
        lea ecx, [ebp-0x23b0]
        jmp D_10202621
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F5D98[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2E67(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x249c]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F5D98
        jmp func_102A1B4E
    }
}
