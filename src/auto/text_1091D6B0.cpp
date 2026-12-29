/* 5 functions from 0x1091D6B0 to 0x1091D701, found by Ghidra. */
#include "common.h"

class WWizardDialog { public: virtual __declspec(dllimport) ~WWizardDialog(); };
class WLabel { public: virtual __declspec(dllimport) ~WLabel(); };
class FWindowsBitmap { public: __declspec(dllimport) ~FWindowsBitmap(); };
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091D6B0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [WWizardDialog::~WWizardDialog]
    }
}

extern "C" __declspec(naked) void func_1091D6B9(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x2fc
        jmp dword ptr [WLabel::~WLabel]
    }
}

extern "C" __declspec(naked) void func_1091D6C8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x33c
        jmp dword ptr [FWindowsBitmap::~FWindowsBitmap]
    }
}

extern "C" __declspec(naked) void func_1091D6D7(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x350
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109278B8;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D6E6(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109278B8
        jmp func_1091B07E
    }
}
