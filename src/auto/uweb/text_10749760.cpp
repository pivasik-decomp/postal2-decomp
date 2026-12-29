/* 2 functions from 0x10749760 to 0x10749787, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749760(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}
