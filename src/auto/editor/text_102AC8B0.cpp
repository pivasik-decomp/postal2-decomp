/* 5 functions from 0x102AC8B0 to 0x102AC8ED, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AC8B0(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AC8C1(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10203189(void);
extern "C" __declspec(naked) void func_102AC8B9(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102AC8CA(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp D_10203189
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EA4EC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AC8D2(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x4c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EA4EC
        jmp func_102A1B4E
    }
}
