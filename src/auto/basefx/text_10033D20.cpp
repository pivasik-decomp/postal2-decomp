/* 7 functions from 0x10033D20 to 0x10033D8D, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_10033D20(void) {
    __asm {
        lea ecx, [ebp-0xd0]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033D2C(void) {
    __asm {
        lea ecx, [ebp-0x110]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033D38(void) {
    __asm {
        lea ecx, [ebp-0x150]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033D44(void) {
    __asm {
        lea ecx, [ebp-0x90]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033D50(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_10033D59(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x15c]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B148[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033D65(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x15c]
        xor ecx, eax
        call func_10027933
        mov ecx, dword ptr [edx-0x4]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B148
        jmp func_10027D5B
    }
}
