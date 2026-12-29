/* 4 functions from 0x102AD670 to 0x102AD6A4, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_1020120D(void);
extern "C" void D_102032BA(void);
extern "C" __declspec(naked) void func_102AD670(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AD679(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1020120D
    }
}

extern "C" __declspec(naked) void func_102AD681(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102032BA
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EE14C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD689(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EE14C
        jmp func_102A1B4E
    }
}
