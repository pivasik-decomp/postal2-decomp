/* 4 functions from 0x102AF600 to 0x102AF64B, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AF600(void) {
    __asm {
        lea ecx, [ebp-0xf8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AF617(void) {
    __asm {
        lea ecx, [ebp-0x110]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_1020222F(void);
extern "C" __declspec(naked) void func_102AF60C(void) {
    __asm {
        lea ecx, [ebp-0xf8]
        jmp D_1020222F
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F0964[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF623(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x120]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F0964
        jmp func_102A1B4E
    }
}
