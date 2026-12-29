/* 3 functions from 0x10749580 to 0x107495AC, found by Ghidra. */
#include "common.h"

extern "C" void D_10741091();
extern "C" __declspec(naked) void func_10749580() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_10741091
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_10749588(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}
