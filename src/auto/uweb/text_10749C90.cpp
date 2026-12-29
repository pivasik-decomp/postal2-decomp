/* 2 functions from 0x10749C90 to 0x10749CC4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749C90(void) {
    __asm {
        lea ecx,[ebp-0x12c]
        jmp dword ptr [FString::~FString]
    }
}
