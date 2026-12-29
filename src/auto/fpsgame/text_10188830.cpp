/* 2 functions from 0x10188830 to 0x10188854, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10188830(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101917E8[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188839(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101917E8
        jmp func_1017D1A3
    }
}
