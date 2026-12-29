/* 9 functions from 0x1111DBA0 to 0x1111DC28, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1111DBA0(void) {
    __asm {
        lea ecx, [ebp-0x638]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBAC(void) {
    __asm {
        lea ecx, [ebp-0x64c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBB8(void) {
    __asm {
        lea ecx, [ebp-0x658]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBC4(void) {
    __asm {
        lea ecx, [ebp-0x66c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBD0(void) {
    __asm {
        lea ecx, [ebp-0x67c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBDC(void) {
    __asm {
        lea ecx, [ebp-0x67c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBE8(void) {
    __asm {
        lea ecx, [ebp-0x68c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1111DBF4(void) {
    __asm {
        lea ecx, [ebp-0x698]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_11157B44[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DC00(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x69c]
        xor ecx, eax
        call func_1111B90C
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_11157B44
        jmp func_1111B922
    }
}
