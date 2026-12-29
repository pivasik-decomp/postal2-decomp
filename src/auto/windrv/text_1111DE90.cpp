/* 2 functions from 0x1111DE90 to 0x1111DEB4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1111DE90(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_11157CF4[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DE99(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_11157CF4
        jmp func_1111B922
    }
}
