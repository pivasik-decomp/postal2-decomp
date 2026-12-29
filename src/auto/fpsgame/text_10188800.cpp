/* 2 functions from 0x10188800 to 0x10188824, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10188800(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191BCC[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188809(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191BCC
        jmp func_1017D1A3
    }
}
