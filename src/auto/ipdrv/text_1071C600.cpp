/* 7 functions from 0x1071C600 to 0x1071C687, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071C600(void) {
    __asm {
        lea ecx, [ebp-0x28c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C60C(void) {
    __asm {
        lea ecx, [ebp-0x2d0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C618(void) {
    __asm {
        lea ecx, [ebp-0x2b8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C647(void) {
    __asm {
        lea ecx, [ebp-0x2c4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C653(void) {
    __asm {
        lea ecx, [ebp-0x2ac]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10729C58[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C65F(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x318]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10729C58
        jmp func_10718FFE
    }
}
