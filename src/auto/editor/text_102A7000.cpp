/* 3 functions from 0x102A7000 to 0x102A702C, found by Ghidra. */
#include "common.h"

extern "C" void D_10201DAC(void);
extern "C" __declspec(naked) void func_102A7000(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201DAC
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E4094[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A7011(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E4094
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
extern "C" __declspec(naked) void func_102A7008(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}
