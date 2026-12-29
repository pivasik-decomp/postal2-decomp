/* 10 functions from 0x102A8FB0 to 0x102A901C, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A8FB0(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FB9(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FC2(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FCB(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FD4(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FDD(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FE6(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FEF(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8FF8(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E5B7C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9001(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x80]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E5B7C
        jmp func_102A1B4E
    }
}
