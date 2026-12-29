/* 2 functions from 0x102B37D0 to 0x102B37FA, found by Ghidra. */
#include "common.h"

class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102B37D0(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F6AF0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B37DC(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x98]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F6AF0
        jmp func_102A1B4E
    }
}
