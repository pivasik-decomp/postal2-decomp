/* 7 functions from 0x10749410 to 0x1074946C, found by Ghidra. */
#include "common.h"

class UObject { public: virtual __declspec(dllimport) ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" void D_10741091();

extern "C" __declspec(naked) void func_10749410(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_10749419(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749425(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x34
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749431(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x40
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1074943D(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x50
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10749449(void) {
    __asm {
        mov ecx,dword ptr [ebp+0x8]
        jmp D_10741091
    }
}
