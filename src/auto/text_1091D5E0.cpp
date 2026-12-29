/* 4 functions from 0x1091D5E0 to 0x1091D61F, found by Ghidra. */
#include "common.h"

class WWizardPage { public: virtual __declspec(dllimport) ~WWizardPage(); };
class WCoolButton { public: virtual __declspec(dllimport) ~WCoolButton(); };

extern "C" __declspec(naked) void func_1091D5E0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [WWizardPage::~WWizardPage]
    }
}

extern "C" __declspec(naked) void func_1091D5E9(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x44
        jmp dword ptr [WCoolButton::~WCoolButton]
    }
}

extern "C" __declspec(naked) void func_1091D5F5(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0xe0
        jmp dword ptr [WCoolButton::~WCoolButton]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927AB0;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D604(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927AB0
        jmp func_1091B07E
    }
}
