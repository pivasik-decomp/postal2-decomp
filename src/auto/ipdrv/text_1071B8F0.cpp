/* 15 functions from 0x1071B8F0 to 0x1071BA7D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071B8F0(void) {
    __asm {
        lea ecx, [ebp-0x168]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B8FC(void) {
    __asm {
        lea ecx, [ebp-0x1d4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B9B7(void) {
    __asm {
        lea ecx, [ebp-0x130]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B9C3(void) {
    __asm {
        lea ecx, [ebp-0x150]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B9CF(void) {
    __asm {
        lea ecx, [ebp-0x174]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B9DB(void) {
    __asm {
        lea ecx, [ebp-0x15c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107280CC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BA55(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1d8]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107280CC
        jmp func_10718FFE
    }
}
