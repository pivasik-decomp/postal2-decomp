/* 4 functions from 0x102A9E10 to 0x102A9E44, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202842(void);
extern "C" void D_10202A18(void);
extern "C" __declspec(naked) void func_102A9E10(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A9E19(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202842
    }
}

extern "C" __declspec(naked) void func_102A9E21(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202A18
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7B94[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9E29(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7B94
        jmp func_102A1B4E
    }
}
