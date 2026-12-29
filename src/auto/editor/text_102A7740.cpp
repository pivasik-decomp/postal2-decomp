/* 3 functions from 0x102A7740 to 0x102A776C, found by Ghidra. */
#include "common.h"

extern "C" void D_10201DAC(void);
extern "C" __declspec(naked) void func_102A7740(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201DAC
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E4148[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A7751(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E4148
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
extern "C" __declspec(naked) void func_102A7748(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}
