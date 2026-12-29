/* 2 functions from 0x1071D380 to 0x1071D3A7, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D380(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AC0C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D38C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AC0C
        jmp func_10718FFE
    }
}
