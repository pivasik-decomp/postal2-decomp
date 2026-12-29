/* 3 functions from 0x1037E450 to 0x1037E48E, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1037E46A(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_103845BC[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E473(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2c]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_103845BC
        jmp func_10373085
    }
}
