/* 6 functions from 0x102AA460 to 0x102AA4B4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AA460(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA469(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA475(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA481(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA48D(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7AD4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AA499(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7AD4
        jmp func_102A1B4E
    }
}
