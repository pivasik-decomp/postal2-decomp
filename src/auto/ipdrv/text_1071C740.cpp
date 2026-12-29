/* 2 functions from 0x1071C740 to 0x1071C764, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071C740(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A518[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C749(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A518
        jmp func_10718FFE
    }
}
