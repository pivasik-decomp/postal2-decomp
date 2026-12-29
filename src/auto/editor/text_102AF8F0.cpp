/* 4 functions from 0x102AF8F0 to 0x102AF931, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AF8F0(void) {
    __asm {
        lea ecx, [ebp-0x9c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AF907(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10202446(void);
extern "C" __declspec(naked) void func_102AF8FC(void) {
    __asm {
        lea ecx, [ebp-0x9c]
        jmp D_10202446
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F01F0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF913(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xec]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F01F0
        jmp func_102A1B4E
    }
}
