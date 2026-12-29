/* 41 functions from 0x102AAEB0 to 0x102AB240, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10201EA6(void);
extern "C" void D_10202A95(void);
extern "C" __declspec(naked) void func_102AAEB0(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAEB9(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAEC2(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAECB(void) {
    __asm {
        lea ecx, [ebp-0x158]
        jmp D_10201EA6
    }
}

extern "C" __declspec(naked) void func_102AAED6(void) {
    __asm {
        lea ecx, [ebp-0xa8]
        jmp D_10202A95
    }
}

extern "C" __declspec(naked) void func_102AAEE1(void) {
    __asm {
        lea ecx, [ebp-0x104]
        jmp D_10202A95
    }
}

extern "C" __declspec(naked) void func_102AAF8C(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAF95(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAF9E(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB07F(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB1AE(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB1B7(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AB216(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E869C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AB222(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1a0]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E869C
        jmp func_102A1B4E
    }
}
