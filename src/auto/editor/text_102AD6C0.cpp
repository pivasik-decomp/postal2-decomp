/* 3 functions from 0x102AD6C0 to 0x102AD6EC, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_1020120D(void);
extern "C" __declspec(naked) void func_102AD6C0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AD6C9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1020120D
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EE0CC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD6D1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EE0CC
        jmp func_102A1B4E
    }
}
