/* 5 functions from 0x102AB410 to 0x102AB460, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AB410(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB419(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB422(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7A10[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AB445(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x30]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7A10
        jmp func_102A1B4E
    }
}
