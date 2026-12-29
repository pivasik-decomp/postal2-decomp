/* 10 functions from 0x11043BC0 to 0x11043C54, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043BC0(void) {
    __asm {
        lea ecx,[ebp-0x224]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043BCC(void) {
    __asm {
        lea ecx,[ebp-0x24c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043BD8(void) {
    __asm {
        lea ecx,[ebp-0x240]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043BE4(void) {
    __asm {
        lea ecx,[ebp-0x240]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043BF0(void) {
    __asm {
        lea ecx,[ebp-0x24c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043BFC(void) {
    __asm {
        lea ecx,[ebp-0x2a4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043C08(void) {
    __asm {
        lea ecx,[ebp-0x28c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043C14(void) {
    __asm {
        lea ecx,[ebp-0x280]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043C20(void) {
    __asm {
        lea ecx,[ebp-0x298]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105ED0C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043C2C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2a8]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105ED0C
        jmp func_1103DB22
    }
}
