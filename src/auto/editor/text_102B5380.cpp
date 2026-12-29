/* 4 functions from 0x102B5380 to 0x102B53B9, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B5380(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B5389(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B5392(void) {
    __asm {
        lea ecx, [ebp-0x78]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F9E90[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B539B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xac]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F9E90
        jmp func_102A1B4E
    }
}
