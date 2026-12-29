/* 5 functions from 0x1071C410 to 0x1071C44F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071C410(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C419(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C422(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071C42B(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10729DE8[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C434(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x34]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10729DE8
        jmp func_10718FFE
    }
}
