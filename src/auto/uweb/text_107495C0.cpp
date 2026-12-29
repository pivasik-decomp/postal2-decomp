/* 2 functions from 0x107495C0 to 0x107495E4, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_107495C0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}
