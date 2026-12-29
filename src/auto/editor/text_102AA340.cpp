/* 3 functions from 0x102AA340 to 0x102AA36F, found by Ghidra. */
#include "common.h"

extern "C" void D_10202FFE(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AA340(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x14
        jmp D_10202FFE
    }
}

extern "C" __declspec(naked) void func_102AA34B(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7704[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AA354(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7704
        jmp func_102A1B4E
    }
}
