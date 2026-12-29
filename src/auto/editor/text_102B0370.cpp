/* 4 functions from 0x102B0370 to 0x102B03A5, found by Ghidra. */
#include "common.h"

class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102B0381(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void D_102038C8(void);
extern "C" __declspec(naked) void func_102B0379(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp D_102038C8
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F10C8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B038A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x68]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F10C8
        jmp func_102A1B4E
    }
}
