/* 7 functions from 0x102A8E40 to 0x102A8E9C, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A8E40(void) {
    __asm {
        lea ecx, [ebp-0x1d8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8E72(void) {
    __asm {
        lea ecx, [ebp-0x1cc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10203986(void);
extern "C" void D_10201C21(void);
extern "C" void D_10201D98(void);
extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A8E4C(void) {
    __asm {
        lea ecx, [ebp-0x19c]
        jmp D_10203986
    }
}

extern "C" __declspec(naked) void func_102A8E57(void) {
    __asm {
        lea ecx, [ebp-0x5c]
        jmp D_10201C21
    }
}

extern "C" __declspec(naked) void func_102A8E5F(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp D_10201D98
    }
}

extern "C" __declspec(naked) void func_102A8E67(void) {
    __asm {
        lea ecx, [ebp-0x1e8]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E59A0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8E7E(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1ec]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E59A0
        jmp func_102A1B4E
    }
}
