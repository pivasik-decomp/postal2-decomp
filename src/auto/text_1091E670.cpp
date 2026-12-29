/* 4 functions from 0x1091E670 to 0x1091E6BB, found by Ghidra. */
#include "common.h"

extern "C" void D_1090136B();
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091E670(void) {
    __asm {
        lea ecx,[ebp-0x2e0]
        jmp D_1090136B
    }
}

extern "C" __declspec(naked) void func_1091E67B(void) {
    __asm {
        lea ecx,[ebp-0x110]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E687(void) {
    __asm {
        lea ecx,[ebp-0x368]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927EB4;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E693(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x36c]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927EB4
        jmp func_1091B07E
    }
}
