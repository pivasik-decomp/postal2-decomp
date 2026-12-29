/* 8 functions from 0x102AB330 to 0x102AB389, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AB330(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB339(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB34B(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10202FB8(void);
extern "C" __declspec(naked) void func_102AB342(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB354(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB35D(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp D_10202FB8
    }
}

extern "C" __declspec(naked) void func_102AB365(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8330[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AB36E(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x3c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8330
        jmp func_102A1B4E
    }
}
