/* 2 functions from 0x102A76E0 to 0x102A7704, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E399C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A76E9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E399C
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
extern "C" __declspec(naked) void func_102A76E0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}
