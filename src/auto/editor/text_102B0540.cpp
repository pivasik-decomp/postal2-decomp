/* 5 functions from 0x102B0540 to 0x102B0583, found by Ghidra. */
#include "common.h"

extern "C" void D_102032BF(void);
extern "C" void D_10202379(void);
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B0549(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102032BF
    }
}

extern "C" __declspec(naked) void func_102B0551(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10202379
    }
}

extern "C" __declspec(naked) void func_102B055C(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x38
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2570[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0568(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2570
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_102B0540(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}
