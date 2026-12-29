/* 2 functions from 0x10188430 to 0x10188454, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10188430(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191BA0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188439(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191BA0
        jmp func_1017D1A3
    }
}
