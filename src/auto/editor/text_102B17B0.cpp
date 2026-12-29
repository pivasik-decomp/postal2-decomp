/* 3 functions from 0x102B17B0 to 0x102B17E9, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B17B0(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_1020310C(void);
extern "C" __declspec(naked) void func_102B17B9(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp D_1020310C
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2F9C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B17C1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8c]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2F9C
        jmp func_102A1B4E
    }
}
