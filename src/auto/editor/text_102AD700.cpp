/* 3 functions from 0x102AD700 to 0x102AD72C, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202FE0(void);
extern "C" __declspec(naked) void func_102AD700(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AD709(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202FE0
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EE2A0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD711(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EE2A0
        jmp func_102A1B4E
    }
}
