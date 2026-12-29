/* 5 functions from 0x102A98F0 to 0x102A992E, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A98F0(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9901(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A990A(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A98F9(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E6A0C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9913(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x5c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E6A0C
        jmp func_102A1B4E
    }
}
