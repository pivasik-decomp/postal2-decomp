/* 2 functions from 0x102A9F00 to 0x102A9F24, found by Ghidra. */
#include "common.h"

class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102A9F00(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7C3C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9F09(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7C3C
        jmp func_102A1B4E
    }
}
