/* 5 functions from 0x1071D830 to 0x1071D86E, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D830(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D841(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D84A(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_107014B0(void);
extern "C" __declspec(naked) void func_1071D839(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp D_107014B0
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B504[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D853(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x58]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B504
        jmp func_10718FFE
    }
}
