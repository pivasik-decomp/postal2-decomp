/* 9 functions from 0x10749660 to 0x107496D0, found by Ghidra. */
#include "common.h"

extern "C" void D_107410A5();
extern "C" __declspec(naked) void func_10749699() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,60h
        jmp D_107410A5
    }
}

extern "C" void D_10741091();
extern "C" __declspec(naked) void func_107496A4() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_10741091
    }
}

class UObject { public: virtual __declspec(dllimport) ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_10749660(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10749669(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749675(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x34
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749681(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x40
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1074968D(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x50
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_107496AC(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}
