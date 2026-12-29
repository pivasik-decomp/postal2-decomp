/* 3 functions from 0x1091E370 to 0x1091E3A2, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10901442();

extern "C" __declspec(naked) void func_1091E370(void) {
    __asm {
        lea ecx,[ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E379(void) {
    __asm {
        lea ecx,[ebp-0x84]
        jmp D_10901442
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929B78;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E384(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x88]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929B78
        jmp func_1091B07E
    }
}
