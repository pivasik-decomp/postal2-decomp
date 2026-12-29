/* 5 functions from 0x1071D4D0 to 0x1071D527, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D4D0(void) {
    __asm {
        lea ecx, [ebp-0x228]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D4F3(void) {
    __asm {
        lea ecx, [ebp-0x268]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_107014B0(void);
extern "C" __declspec(naked) void func_1071D4DC(void) {
    __asm {
        lea ecx, [ebp-0x258]
        jmp D_107014B0
    }
}

extern "C" __declspec(naked) void func_1071D4E7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x218]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B610[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D4FF(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x26c]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B610
        jmp func_10718FFE
    }
}
