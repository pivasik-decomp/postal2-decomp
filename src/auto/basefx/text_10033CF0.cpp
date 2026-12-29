/* 3 functions from 0x10033CF0 to 0x10033D1F, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void __fastcall func_10023660(void*);
extern "C" __declspec(naked) void func_10033CF0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_10033CF9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp func_10023660
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B684[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033D04(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B684
        jmp func_10027D5B
    }
}
