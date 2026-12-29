/* 2 functions from 0x1091D870 to 0x1091D894, found by Ghidra. */
#include "common.h"

class FArchive { public: virtual __declspec(dllimport) ~FArchive(); };

extern "C" __declspec(naked) void func_1091D870(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10928DA8;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D879(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10928DA8
        jmp func_1091B07E
    }
}
