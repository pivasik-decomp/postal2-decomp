/* 17 functions from 0x102AAA30 to 0x102AAAEB, found by Ghidra. */
#include "common.h"

extern "C" void D_10201EA6(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10203981(void);
extern "C" __declspec(naked) void func_102AAA30(void) {
    __asm {
        lea ecx, [ebp-0x104]
        jmp D_10201EA6
    }
}

extern "C" __declspec(naked) void func_102AAA4D(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAA56(void) {
    __asm {
        mov ecx, dword ptr [ebp+0xc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAA5F(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAA68(void) {
    __asm {
        lea ecx, [ebp-0xa8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAA74(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAA8F(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAA98(void) {
    __asm {
        mov eax, dword ptr [ebp+0xc]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_102AAAA3(void) {
    __asm {
        lea ecx, [ebp-0x9c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AAAC1(void) {
    __asm {
        lea ecx, [ebp-0x9c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7F70[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AAACD(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x108]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7F70
        jmp func_102A1B4E
    }
}
