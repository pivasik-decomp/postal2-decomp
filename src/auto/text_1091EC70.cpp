/* 7 functions from 0x1091EC70 to 0x1091ECCE, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10901118();
extern "C" void D_10901442();

extern "C" __declspec(naked) void func_1091EC70(void) {
    __asm {
        lea ecx,[ebp-0x9c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EC7C(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp D_10901118
    }
}

extern "C" __declspec(naked) void func_1091EC84(void) {
    __asm {
        lea ecx,[ebp-0xd0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EC90(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp D_10901442
    }
}

extern "C" __declspec(naked) void func_1091EC98(void) {
    __asm {
        lea ecx,[ebp-0xc4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091ECA4(void) {
    __asm {
        lea ecx,[ebp-0xb8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929630;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091ECB0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xd4]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929630
        jmp func_1091B07E
    }
}
