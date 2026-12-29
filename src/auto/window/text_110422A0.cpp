/* 7 functions from 0x110422A0 to 0x11042310, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110422A0(void) {
    __asm {
        lea ecx,[ebp-0x174]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110422AC(void) {
    __asm {
        lea ecx,[ebp-0x138]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110422B8(void) {
    __asm {
        lea ecx,[ebp-0x168]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110422C4(void) {
    __asm {
        lea ecx,[ebp-0x150]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110422D0(void) {
    __asm {
        lea ecx,[ebp-0x15c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110422DC(void) {
    __asm {
        lea ecx,[ebp-0x144]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060F28;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110422E8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x178]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060F28
        jmp func_1103DB22
    }
}
