/* 2 functions from 0x10749880 to 0x107498A4, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_10749880(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}
