/* 3 functions from 0x107495F0 to 0x1074961C, found by Ghidra. */
#include "common.h"

extern "C" void D_10741091();
extern "C" __declspec(naked) void func_107495F0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_10741091
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_107495F8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}
