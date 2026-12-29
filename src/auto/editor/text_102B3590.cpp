/* 5 functions from 0x102B3590 to 0x102B35D4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_102014CE(void);
extern "C" __declspec(naked) void func_102B3599(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x2c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B35A5(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B35AE(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x3c
        jmp D_102014CE
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F72D4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B35B9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F72D4
        jmp func_102A1B4E
    }
}
