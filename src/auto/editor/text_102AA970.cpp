/* 9 functions from 0x102AA970 to 0x102AA9D7, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AA970(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA995(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA99E(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA9A7(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA9B0(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10202FB8(void);
extern "C" void D_102015DC(void);
extern "C" __declspec(naked) void func_102AA979(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp D_10202FB8
    }
}

extern "C" __declspec(naked) void func_102AA981(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA98A(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp D_102015DC
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8278[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AA9B9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xb4]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8278
        jmp func_102A1B4E
    }
}
