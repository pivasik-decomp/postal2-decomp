/* 2 functions from 0x1091E4A0 to 0x1091E4D4, found by Ghidra. */
#include "common.h"

class WCrashBoxDialog { public: virtual __declspec(dllimport) ~WCrashBoxDialog(); };

extern "C" __declspec(naked) void func_1091E4A0(void) {
    __asm {
        lea ecx,[ebp-0x42b4]
        jmp dword ptr [WCrashBoxDialog::~WCrashBoxDialog]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10928450;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E4AC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x42b8]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10928450
        jmp func_1091B07E
    }
}
