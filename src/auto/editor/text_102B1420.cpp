/* 2 functions from 0x102B1420 to 0x102B1444, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B1420(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2604[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1429(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2604
        jmp func_102A1B4E
    }
}
