/* 7 functions from 0x1091DA40 to 0x1091DAAC, found by Ghidra. */
#include "common.h"

class WWizardPage { public: virtual __declspec(dllimport) ~WWizardPage(); };
class WButton { public: virtual __declspec(dllimport) ~WButton(); };

extern "C" __declspec(naked) void func_1091DA40(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [WWizardPage::~WWizardPage]
    }
}

extern "C" __declspec(naked) void func_1091DA49(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x44
        jmp dword ptr [WButton::~WButton]
    }
}

extern "C" __declspec(naked) void func_1091DA55(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0xd8
        jmp dword ptr [WButton::~WButton]
    }
}

extern "C" __declspec(naked) void func_1091DA64(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x16c
        jmp dword ptr [WButton::~WButton]
    }
}

extern "C" __declspec(naked) void func_1091DA73(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x200
        jmp dword ptr [WButton::~WButton]
    }
}

extern "C" __declspec(naked) void func_1091DA82(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x294
        jmp dword ptr [WButton::~WButton]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927958;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DA91(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927958
        jmp func_1091B07E
    }
}
