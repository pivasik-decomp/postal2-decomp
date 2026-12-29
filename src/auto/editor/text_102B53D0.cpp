/* 8 functions from 0x102B53D0 to 0x102B544C, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_102B53D0(void) {
    __asm {
        lea ecx, [ebp-0x130]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B53DC(void) {
    __asm {
        lea ecx, [ebp-0x164]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B53E8(void) {
    __asm {
        lea ecx, [ebp-0x14c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B53F4(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_102B5400(void) {
    __asm {
        lea ecx, [ebp-0x118]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B540C(void) {
    __asm {
        lea ecx, [ebp-0x158]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B5418(void) {
    __asm {
        lea ecx, [ebp-0x170]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F9C84[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B5424(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x210]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F9C84
        jmp func_102A1B4E
    }
}
