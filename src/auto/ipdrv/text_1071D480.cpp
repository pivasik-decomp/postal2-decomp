/* 3 functions from 0x1071D480 to 0x1071D4C0, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D480(void) {
    __asm {
        lea ecx, [ebp-0x548]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D48C(void) {
    __asm {
        lea ecx, [ebp-0x548]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AEC4[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D498(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x568]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AEC4
        jmp func_10718FFE
    }
}
