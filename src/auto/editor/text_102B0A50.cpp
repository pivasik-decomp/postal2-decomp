/* 4 functions from 0x102B0A50 to 0x102B0A86, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B0A50(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B0A59(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B0A62(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F21C4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0A6B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x40]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F21C4
        jmp func_102A1B4E
    }
}
