/* 13 functions from 0x102AF6C0 to 0x102AF76B, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_102AF6C0(void) {
    __asm {
        lea ecx, [ebp-0x1f4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AF716(void) {
    __asm {
        lea ecx, [ebp-0x134]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_102AF722(void) {
    __asm {
        lea ecx, [ebp-0xf4]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_102AF72E(void) {
    __asm {
        lea ecx, [ebp-0xb4]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_102AF73A(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void D_10201753(void);
extern "C" void D_1020296E(void);
extern "C" __declspec(naked) void func_102AF6CC(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x154]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF6D7(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x160]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF6E2(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x154]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF6ED(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x160]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF6F8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x154]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF703(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x160]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102AF70E(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp D_1020296E
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EFF9C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF743(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x290]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EFF9C
        jmp func_102A1B4E
    }
}
