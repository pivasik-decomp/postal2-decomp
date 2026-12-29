/* 2 functions from 0x1071BCC0 to 0x1071BCE4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071BCC0(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728DEC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BCC9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x30]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728DEC
        jmp func_10718FFE
    }
}
