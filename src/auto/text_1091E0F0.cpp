/* 3 functions from 0x1091E0F0 to 0x1091E12F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_1090114A();

extern "C" __declspec(naked) void func_1091E0F0(void) {
    __asm {
        lea ecx,[ebp-0x270]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E0FC(void) {
    __asm {
        lea ecx,[ebp-0x28c]
        jmp D_1090114A
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929980;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E107(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x290]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929980
        jmp func_1091B07E
    }
}
