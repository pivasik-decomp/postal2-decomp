/* 9 functions from 0x102A75B0 to 0x102A762C, found by Ghidra. */
#include "common.h"

extern "C" void D_10202739(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10201DAC(void);
extern "C" __declspec(naked) void func_102A75B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202739
    }
}

extern "C" __declspec(naked) void func_102A75D3(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xa0
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A75E2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xac
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A75F1(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xb8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A7600(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201DAC
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E4174[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A7611(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E4174
        jmp func_102A1B4E
    }
}

class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
extern "C" __declspec(naked) void func_102A75B8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A75C4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x90
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A7608(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}
