/* 3 functions from 0x10749200 to 0x10749230, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749200(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_10749209(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}
