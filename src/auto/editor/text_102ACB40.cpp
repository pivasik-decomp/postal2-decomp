/* 7 functions from 0x102ACB40 to 0x102ACBA1, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102ACB40(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102ACB57(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102ACB68(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10201FAF(void);
extern "C" void D_10203571(void);
extern "C" __declspec(naked) void func_102ACB4C(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp D_10201FAF
    }
}

extern "C" __declspec(naked) void func_102ACB60(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp D_10203571
    }
}

extern "C" __declspec(naked) void func_102ACB71(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp D_10203571
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EA754[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ACB79(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xa4]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EA754
        jmp func_102A1B4E
    }
}
