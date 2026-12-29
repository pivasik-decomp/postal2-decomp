/* 3 functions from 0x102A5F90 to 0x102A5FBC, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10203189(void);
extern "C" __declspec(naked) void func_102A5F90(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A5F99(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10203189
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E2CF4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A5FA1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E2CF4
        jmp func_102A1B4E
    }
}
