/* 3 functions from 0x1071CD30 to 0x1071CD70, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071CD30(void) {
    __asm {
        lea ecx, [ebp-0x1148]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CD3C(void) {
    __asm {
        lea ecx, [ebp-0x1148]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AB44[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CD48(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1150]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AB44
        jmp func_10718FFE
    }
}
