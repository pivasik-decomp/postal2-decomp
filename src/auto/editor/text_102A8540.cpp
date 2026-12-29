/* 3 functions from 0x102A8540 to 0x102A8570, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A8549(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x2c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E2BC8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8555(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E2BC8
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_102A8540(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UObject::~UObject]
    }
}
