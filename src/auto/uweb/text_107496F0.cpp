/* 7 functions from 0x107496F0 to 0x10749748, found by Ghidra. */
#include "common.h"

extern "C" void D_1074116D();
extern "C" __declspec(naked) void func_107496F9() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,28h
        jmp D_1074116D
    }
}

extern "C" void D_10741091();
extern "C" __declspec(naked) void func_1074971C() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_10741091
    }
}

class UObject { public: virtual __declspec(dllimport) ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_107496F0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10749704(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x3c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749710(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x48
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749724(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}
