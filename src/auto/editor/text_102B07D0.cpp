/* 3 functions from 0x102B07D0 to 0x102B0802, found by Ghidra. */
#include "common.h"

extern "C" void D_10203116(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B07D0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x4
        jmp D_10203116
    }
}

extern "C" __declspec(naked) void func_102B07DB(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x10
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F1E0C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B07E7(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F1E0C
        jmp func_102A1B4E
    }
}
