/* 3 functions from 0x102ACE80 to 0x102ACEAC, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102ACE80(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10203189(void);
extern "C" __declspec(naked) void func_102ACE89(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp D_10203189
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EB054[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ACE91(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x3c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EB054
        jmp func_102A1B4E
    }
}
