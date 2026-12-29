/* 4 functions from 0x1091E950 to 0x1091E98B, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10901186();

extern "C" __declspec(naked) void func_1091E950(void) {
    __asm {
        lea ecx,[ebp-0x6c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E959(void) {
    __asm {
        lea ecx,[ebp-0x78]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E962(void) {
    __asm {
        lea ecx,[ebp-0x8c]
        jmp D_10901186
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109295A4;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E96D(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x90]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109295A4
        jmp func_1091B07E
    }
}
