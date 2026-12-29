/* 3 functions from 0x102AF7A0 to 0x102AF7DF, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AF7A0(void) {
    __asm {
        lea ecx, [ebp-0x184]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10202446(void);
extern "C" __declspec(naked) void func_102AF7AC(void) {
    __asm {
        lea ecx, [ebp-0x184]
        jmp D_10202446
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F0900[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF7B7(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x278]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F0900
        jmp func_102A1B4E
    }
}
