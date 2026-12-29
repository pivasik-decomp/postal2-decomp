/* 2 functions from 0x102AD970 to 0x102AD994, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102ECADC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD979(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102ECADC
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
extern "C" __declspec(naked) void func_102AD970(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [UFactory::~UFactory]
    }
}
