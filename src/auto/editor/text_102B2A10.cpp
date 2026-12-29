/* 4 functions from 0x102B2A10 to 0x102B2A4B, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_1020291E(void);
class FArchive { public: __declspec(dllimport) virtual ~FArchive(); };
extern "C" __declspec(naked) void func_102B2A10(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B2A1C(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1c
        jmp D_1020291E
    }
}

extern "C" __declspec(naked) void func_102B2A27(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F7244[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2A30(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F7244
        jmp func_102A1B4E
    }
}
