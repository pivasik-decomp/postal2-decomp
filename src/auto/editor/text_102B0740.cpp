/* 6 functions from 0x102B0740 to 0x102B078C, found by Ghidra. */
#include "common.h"

extern "C" void D_102032BF(void);
extern "C" void D_10202379(void);
class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B0740(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102032BF
    }
}

extern "C" __declspec(naked) void func_102B0748(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10202379
    }
}

extern "C" __declspec(naked) void func_102B0753(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x38
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B075F(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F1B60[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0771(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F1B60
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_102B0768(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}
