/* 5 functions from 0x1091D9D0 to 0x1091DA1E, found by Ghidra. */
#include "common.h"

class WWizardPage { public: virtual __declspec(dllimport) ~WWizardPage(); };
class WCoolButton { public: virtual __declspec(dllimport) ~WCoolButton(); };

extern "C" __declspec(naked) void func_1091D9D0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [WWizardPage::~WWizardPage]
    }
}

extern "C" __declspec(naked) void func_1091D9D9(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x44
        jmp dword ptr [WCoolButton::~WCoolButton]
    }
}

extern "C" __declspec(naked) void func_1091D9E5(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0xe0
        jmp dword ptr [WCoolButton::~WCoolButton]
    }
}

extern "C" __declspec(naked) void func_1091D9F4(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x17c
        jmp dword ptr [WCoolButton::~WCoolButton]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927A6C;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DA03(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927A6C
        jmp func_1091B07E
    }
}
