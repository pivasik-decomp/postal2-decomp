/* 3 functions from 0x1091D180 to 0x1091D1B0, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091D180(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1091D189(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_1092759C;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D195(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_1092759C
        jmp func_1091B07E
    }
}
