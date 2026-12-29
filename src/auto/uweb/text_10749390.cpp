/* 7 functions from 0x10749390 to 0x107493EC, found by Ghidra. */
#include "common.h"

extern "C" void D_10741091();
extern "C" __declspec(naked) void func_107493C9() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_10741091
    }
}

class UObject { public: virtual __declspec(dllimport) ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };

extern "C" __declspec(naked) void func_10749390(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10749399(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_107493A5(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x34
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_107493B1(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x40
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_107493BD(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x50
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
