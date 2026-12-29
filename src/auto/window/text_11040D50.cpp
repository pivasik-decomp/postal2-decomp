/* 2 functions from 0x11040D50 to 0x11040D81, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11040D50(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105A640;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11040D59(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x15c]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105A640
        jmp func_1103DB22
    }
}
