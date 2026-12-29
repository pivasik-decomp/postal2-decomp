/* 4 functions from 0x1071CC70 to 0x1071CCA5, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071CC70(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CC79(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10701546(void);
extern "C" __declspec(naked) void func_1071CC82(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp D_10701546
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A04C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CC8A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x48]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A04C
        jmp func_10718FFE
    }
}
