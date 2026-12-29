/* 3 functions from 0x1091E3B0 to 0x1091E3DC, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10901186();

extern "C" __declspec(naked) void func_1091E3B0(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E3B9(void) {
    __asm {
        lea ecx,[ebp-0x58]
        jmp D_10901186
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929BFC;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E3C1(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x5c]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929BFC
        jmp func_1091B07E
    }
}
