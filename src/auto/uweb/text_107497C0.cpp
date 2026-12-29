/* 2 functions from 0x107497C0 to 0x107497E7, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_107497C0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}
