/* 4 functions from 0x102A9F30 to 0x102A9F68, found by Ghidra. */
#include "common.h"

class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" void D_1020317A(void);
extern "C" __declspec(naked) void func_102A9F30(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" __declspec(naked) void func_102A9F39(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1020317A
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7124[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9F4D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7124
        jmp func_102A1B4E
    }
}
