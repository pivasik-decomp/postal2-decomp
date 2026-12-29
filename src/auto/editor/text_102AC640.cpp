/* 4 functions from 0x102AC640 to 0x102AC676, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AC640(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AC649(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AC652(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EBA90[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AC65B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x58]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EBA90
        jmp func_102A1B4E
    }
}
