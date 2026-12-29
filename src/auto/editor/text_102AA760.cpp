/* 4 functions from 0x102AA760 to 0x102AA798, found by Ghidra. */
#include "common.h"

extern "C" void D_1020317A(void);
class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102AA760(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1020317A
    }
}

extern "C" __declspec(naked) void func_102AA774(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E71AC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AA77D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E71AC
        jmp func_102A1B4E
    }
}
