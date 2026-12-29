/* 3 functions from 0x1071DBD0 to 0x1071DC10, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071DBD0(void) {
    __asm {
        lea ecx, [ebp-0x23c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071DBDC(void) {
    __asm {
        lea ecx, [ebp-0x230]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072BE10[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071DBE8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x244]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072BE10
        jmp func_10718FFE
    }
}
