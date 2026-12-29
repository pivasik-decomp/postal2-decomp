/* 5 functions from 0x102B3B70 to 0x102B3BAD, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B3B70(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B3B81(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_1020124E(void);
extern "C" void D_1020353F(void);
extern "C" __declspec(naked) void func_102B3B79(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp D_1020124E
    }
}

extern "C" __declspec(naked) void func_102B3B8A(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp D_1020353F
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F79EC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3B92(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x34]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F79EC
        jmp func_102A1B4E
    }
}
