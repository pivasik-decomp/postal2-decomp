/* 7 functions from 0x102A8860 to 0x102A88CB, found by Ghidra. */
#include "common.h"

extern "C" void D_10202739(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A8860(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp D_10202739
    }
}

extern "C" __declspec(naked) void func_102A8883(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0xa0
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8892(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0xac
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A88A1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0xb8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E5394[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A88B0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E5394
        jmp func_102A1B4E
    }
}

class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A8868(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x68
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A8874(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x90
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
