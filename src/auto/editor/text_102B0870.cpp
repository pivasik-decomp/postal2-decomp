/* 3 functions from 0x102B0870 to 0x102B089F, found by Ghidra. */
#include "common.h"

class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102B0878(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void D_10202F4F(void);
extern "C" __declspec(naked) void func_102B0870(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp D_10202F4F
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F1320[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0881(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x84]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F1320
        jmp func_102A1B4E
    }
}
