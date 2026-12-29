/* 2 functions from 0x10033E20 to 0x10033E44, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_10033E20(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B650[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033E29(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B650
        jmp func_10027D5B
    }
}
