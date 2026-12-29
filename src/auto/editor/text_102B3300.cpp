/* 8 functions from 0x102B3300 to 0x102B337C, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B3300(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B3309(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B3312(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B331B(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B333E(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F4D70[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3361(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x48]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F4D70
        jmp func_102A1B4E
    }
}
