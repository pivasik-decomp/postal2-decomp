/* 9 functions from 0x102A6BE0 to 0x102A6C5C, found by Ghidra. */
#include "common.h"

extern "C" void D_10201DAC(void);
extern "C" void D_10202739(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A6BE9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201DAC
    }
}

extern "C" __declspec(naked) void func_102A6BF1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202739
    }
}

extern "C" __declspec(naked) void func_102A6C14(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xa0
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A6C23(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xac
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A6C32(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xb8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E41E4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A6C41(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E41E4
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A6BE0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}

extern "C" __declspec(naked) void func_102A6BF9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A6C05(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x90
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
