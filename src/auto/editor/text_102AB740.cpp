/* 5 functions from 0x102AB740 to 0x102AB77F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AB740(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB749(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB752(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB75B(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7A70[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AB764(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x28]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7A70
        jmp func_102A1B4E
    }
}
