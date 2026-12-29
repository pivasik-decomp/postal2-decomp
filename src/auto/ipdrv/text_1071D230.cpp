/* 10 functions from 0x1071D230 to 0x1071D2B2, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D230(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D23C(void) {
    __asm {
        lea ecx, [ebp-0xa0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D248(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D254(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D25D(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D266(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D26F(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D278(void) {
    __asm {
        lea ecx, [ebp-0x60]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D281(void) {
    __asm {
        lea ecx, [ebp-0x78]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B0D0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D28A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xa4]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B0D0
        jmp func_10718FFE
    }
}
