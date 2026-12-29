/* 4 functions from 0x102B0940 to 0x102B097B, found by Ghidra. */
#include "common.h"

extern "C" void D_10203116(void);
class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B0940(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp D_10203116
    }
}

extern "C" __declspec(naked) void func_102B094B(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x10
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B0957(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F1B34[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0960(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F1B34
        jmp func_102A1B4E
    }
}
