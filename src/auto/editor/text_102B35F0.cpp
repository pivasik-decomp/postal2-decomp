/* 6 functions from 0x102B35F0 to 0x102B3651, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B35FB(void) {
    __asm {
        lea ecx, [ebp-0x9054]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B361D(void) {
    __asm {
        lea ecx, [ebp-0x90b4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10203247(void);
extern "C" void D_102039AE(void);
extern "C" void D_10202694(void);
extern "C" __declspec(naked) void func_102B35F0(void) {
    __asm {
        lea ecx, [ebp-0x9048]
        jmp D_10203247
    }
}

extern "C" __declspec(naked) void func_102B3607(void) {
    __asm {
        lea ecx, [ebp-0x9054]
        jmp D_102039AE
    }
}

extern "C" __declspec(naked) void func_102B3612(void) {
    __asm {
        lea ecx, [ebp-0x90b8]
        jmp D_10202694
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F4974[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3629(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x90c8]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F4974
        jmp func_102A1B4E
    }
}
