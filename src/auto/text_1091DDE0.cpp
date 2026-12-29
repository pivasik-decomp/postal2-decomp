/* 9 functions from 0x1091DDE0 to 0x1091DE59, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_1090136B();

extern "C" __declspec(naked) void func_1091DDE0(void) {
    __asm {
        lea ecx,[ebp-0xe0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091DDEC(void) {
    __asm {
        lea ecx,[ebp-0x9c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091DDF8(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp D_1090136B
    }
}

extern "C" __declspec(naked) void func_1091DE00(void) {
    __asm {
        lea ecx,[ebp-0xf8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091DE0C(void) {
    __asm {
        lea ecx,[ebp-0xc8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091DE18(void) {
    __asm {
        lea ecx,[ebp-0xd4]
        jmp D_1090136B
    }
}

extern "C" __declspec(naked) void func_1091DE23(void) {
    __asm {
        lea ecx,[ebp-0x104]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091DE2F(void) {
    __asm {
        lea ecx,[ebp-0xec]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10928B68;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DE3B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x108]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10928B68
        jmp func_1091B07E
    }
}
