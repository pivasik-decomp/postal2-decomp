/* 3 functions from 0x102ACD70 to 0x102ACD9C, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102ACD70(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10201019(void);
extern "C" __declspec(naked) void func_102ACD79(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp D_10201019
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EACA4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ACD81(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x38]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EACA4
        jmp func_102A1B4E
    }
}
