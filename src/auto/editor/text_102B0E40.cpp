/* 6 functions from 0x102B0E40 to 0x102B0E8F, found by Ghidra. */
#include "common.h"

extern "C" void D_102038C8(void);
class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" void D_10202F4F(void);
extern "C" __declspec(naked) void func_102B0E49(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp D_102038C8
    }
}

extern "C" __declspec(naked) void func_102B0E51(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" __declspec(naked) void func_102B0E5A(void) {
    __asm {
        lea ecx, [ebp-0xb8]
        jmp D_10202F4F
    }
}

extern "C" __declspec(naked) void func_102B0E65(void) {
    __asm {
        lea ecx, [ebp-0xb8]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F1214[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0E71(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xbc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F1214
        jmp func_102A1B4E
    }
}
