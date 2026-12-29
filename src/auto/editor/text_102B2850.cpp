/* 4 functions from 0x102B2850 to 0x102B288B, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" void D_1020291E(void);
extern "C" __declspec(naked) void func_102B2850(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B285C(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" __declspec(naked) void func_102B2865(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1c
        jmp D_1020291E
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F4CD0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2870(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F4CD0
        jmp func_102A1B4E
    }
}
