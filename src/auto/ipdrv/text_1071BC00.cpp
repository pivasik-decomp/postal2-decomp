/* 2 functions from 0x1071BC00 to 0x1071BC34, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071BC00(void) {
    __asm {
        lea ecx, [ebp-0x538]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10727C94[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BC0C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x53c]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10727C94
        jmp func_10718FFE
    }
}
