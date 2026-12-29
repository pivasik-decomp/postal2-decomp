/* 5 functions from 0x107494F0 to 0x10749533, found by Ghidra. */
#include "common.h"

extern "C" void D_1074116D();
extern "C" __declspec(naked) void func_10749501() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,28h
        jmp D_1074116D
    }
}

class UObject { public: virtual __declspec(dllimport) ~UObject(); };
extern "C" void D_10741091();
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };

extern "C" __declspec(naked) void func_107494F0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_107494F9(void) {
    __asm {
        mov ecx,dword ptr [ebp+0x8]
        jmp D_10741091
    }
}

extern "C" __declspec(naked) void func_1074950C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x3c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
