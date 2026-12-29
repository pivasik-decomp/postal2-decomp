/* 3 functions from 0x1071BFF0 to 0x1071C030, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071BFF0(void) {
    __asm {
        lea ecx, [ebp-0x50c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071BFFC(void) {
    __asm {
        lea ecx, [ebp-0x520]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107296F0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C008(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x524]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107296F0
        jmp func_10718FFE
    }
}
