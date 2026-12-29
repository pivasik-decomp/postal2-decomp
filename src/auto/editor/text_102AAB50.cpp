/* 11 functions from 0x102AAB50 to 0x102AABD3, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AAB50(void) {
    __asm {
        lea ecx, [ebp+0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAB59(void) {
    __asm {
        lea ecx, [ebp+0xc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAB62(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAB84(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAB9E(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102AAB8D(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AAB95(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AABA7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AABB0(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7874[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AABB8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x4c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7874
        jmp func_102A1B4E
    }
}
