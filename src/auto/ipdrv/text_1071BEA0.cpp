/* 2 functions from 0x1071BEA0 to 0x1071BEC4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071BEA0(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728A74[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BEA9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x38]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728A74
        jmp func_10718FFE
    }
}
