/* 6 functions from 0x1071BE30 to 0x1071BE7E, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FURL { public: __declspec(dllimport) ~FURL(); };
extern "C" __declspec(naked) void func_1071BE30(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071BE39(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071BE42(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071BE4B(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071BE54(void) {
    __asm {
        lea ecx, [ebp-0xa0]
        jmp dword ptr [FURL::~FURL]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728B3C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BE60(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xa4]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728B3C
        jmp func_10718FFE
    }
}
