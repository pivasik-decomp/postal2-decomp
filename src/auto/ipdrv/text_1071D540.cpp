/* 2 functions from 0x1071D540 to 0x1071D574, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D540(void) {
    __asm {
        lea ecx, [ebp-0x590]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B2A8[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D54C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x598]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B2A8
        jmp func_10718FFE
    }
}
