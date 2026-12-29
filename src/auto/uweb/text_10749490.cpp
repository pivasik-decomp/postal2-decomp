/* 5 functions from 0x10749490 to 0x107494D3, found by Ghidra. */
#include "common.h"

extern "C" void D_10741091();
extern "C" __declspec(naked) void func_10749499() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_10741091
    }
}

extern "C" void D_1074116D();
extern "C" __declspec(naked) void func_107494A1() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,28h
        jmp D_1074116D
    }
}

class UObject { public: virtual __declspec(dllimport) ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };

extern "C" __declspec(naked) void func_10749490(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_107494AC(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x3c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
