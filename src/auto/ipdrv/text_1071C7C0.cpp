/* 4 functions from 0x1071C7C0 to 0x1071C7FB, found by Ghidra. */
#include "common.h"

extern "C" void D_10701078(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071C7C0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x8
        jmp D_10701078
    }
}

extern "C" __declspec(naked) void func_1071C7D7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A264[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C7E0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A264
        jmp func_10718FFE
    }
}
