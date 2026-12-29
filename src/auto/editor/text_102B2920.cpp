/* 5 functions from 0x102B2920 to 0x102B2964, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_102014CE(void);
extern "C" __declspec(naked) void func_102B2929(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x2c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B2935(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B293E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3c
        jmp D_102014CE
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F7320[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2949(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F7320
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_102B2920(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}
