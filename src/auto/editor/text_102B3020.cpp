/* 2 functions from 0x102B3020 to 0x102B3054, found by Ghidra. */
#include "common.h"

class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102B3020(void) {
    __asm {
        lea ecx, [ebp-0x1aac]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F61C8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B302C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1ab0]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F61C8
        jmp func_102A1B4E
    }
}
