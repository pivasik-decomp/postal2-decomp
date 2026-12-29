/* 7 functions from 0x102A89F0 to 0x102A8A5B, found by Ghidra. */
#include "common.h"

extern "C" void D_10202888(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A89F0(void) {
    __asm {
        lea ecx, [ebp-0xec]
        jmp D_10202888
    }
}

extern "C" __declspec(naked) void func_102A8A07(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8A13(void) {
    __asm {
        lea ecx, [ebp-0xc8]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8A1E(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8A2A(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E54B0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8A33(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xfc]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E54B0
        jmp func_102A1B4E
    }
}
