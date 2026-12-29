/* 9 functions from 0x102B2050 to 0x102B20AF, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B2050(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2061(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2072(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B2083(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_102020E0(void);
extern "C" void D_102018D4(void);
extern "C" __declspec(naked) void func_102B2059(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp D_102020E0
    }
}

extern "C" __declspec(naked) void func_102B206A(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp D_102018D4
    }
}

extern "C" __declspec(naked) void func_102B207B(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp D_102018D4
    }
}

extern "C" __declspec(naked) void func_102B208C(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp D_102018D4
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3F5C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2094(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x80]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3F5C
        jmp func_102A1B4E
    }
}
