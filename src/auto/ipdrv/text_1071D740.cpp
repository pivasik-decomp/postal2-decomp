/* 4 functions from 0x1071D740 to 0x1071D776, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D740(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D749(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D752(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B044[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D75B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x40]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B044
        jmp func_10718FFE
    }
}
