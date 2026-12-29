/* 4 functions from 0x102AD200 to 0x102AD242, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
extern "C" __declspec(naked) void func_102AD200(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AD211(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void D_10202D74(void);
extern "C" __declspec(naked) void func_102AD209(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp D_10202D74
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EC33C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD21A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xfc]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EC33C
        jmp func_102A1B4E
    }
}
