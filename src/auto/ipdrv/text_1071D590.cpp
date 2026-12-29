/* 9 functions from 0x1071D590 to 0x1071D5F1, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071D5A0(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D5A9(void) {
    __asm {
        lea ecx, [ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D5B2(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D5BB(void) {
    __asm {
        lea ecx, [ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D5CD(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_107013A2(void);
extern "C" void D_107014B0(void);
extern "C" __declspec(naked) void func_1071D590(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp D_107013A2
    }
}

extern "C" __declspec(naked) void func_1071D598(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp D_107014B0
    }
}

extern "C" __declspec(naked) void func_1071D5C4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B44C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D5D6(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x70]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B44C
        jmp func_10718FFE
    }
}
