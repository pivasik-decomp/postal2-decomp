/* 5 functions from 0x102B3BC0 to 0x102B3BFD, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B3BC0(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B3BD1(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_1020124E(void);
extern "C" void D_1020353F(void);
extern "C" __declspec(naked) void func_102B3BC9(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp D_1020124E
    }
}

extern "C" __declspec(naked) void func_102B3BDA(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp D_1020353F
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F7838[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3BE2(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x34]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F7838
        jmp func_102A1B4E
    }
}
