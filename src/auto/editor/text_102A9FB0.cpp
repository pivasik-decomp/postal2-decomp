/* 6 functions from 0x102A9FB0 to 0x102AA004, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A9FB0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9FB9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9FC5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9FD1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9FDD(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7B28[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9FE9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7B28
        jmp func_102A1B4E
    }
}
