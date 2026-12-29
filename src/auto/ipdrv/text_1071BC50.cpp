/* 3 functions from 0x1071BC50 to 0x1071BC7D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071BC59(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10728CFC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BC62(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2c]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10728CFC
        jmp func_10718FFE
    }
}

class AInternetInfo { public: __declspec(dllimport) virtual ~AInternetInfo(); };
extern "C" __declspec(naked) void func_1071BC50(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [AInternetInfo::~AInternetInfo]
    }
}
