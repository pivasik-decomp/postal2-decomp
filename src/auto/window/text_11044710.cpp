/* 12 functions from 0x11044710 to 0x110447C4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11044710(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044719(void) {
    __asm {
        lea ecx,[ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044770(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044779(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044782(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104478B(void) {
    __asm {
        lea ecx,[ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11044794(void) {
    __asm {
        lea ecx,[ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104479D(void) {
    __asm {
        lea ecx,[ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105EC38;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110447A6(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x84]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105EC38
        jmp func_1103DB22
    }
}
