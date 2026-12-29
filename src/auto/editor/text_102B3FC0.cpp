/* 6 functions from 0x102B3FC0 to 0x102B401F, found by Ghidra. */
#include "common.h"

class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B3FC0(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_102B3FC9(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B3FE0(void) {
    __asm {
        lea ecx, [ebp-0xa4]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10202D74(void);
extern "C" __declspec(naked) void func_102B3FD5(void) {
    __asm {
        lea ecx, [ebp-0x84]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B3FEC(void) {
    __asm {
        lea ecx, [ebp-0xa4]
        jmp D_10202D74
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F794C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B3FF7(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xe4]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F794C
        jmp func_102A1B4E
    }
}
