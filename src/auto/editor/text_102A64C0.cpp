/* 3 functions from 0x102A64C0 to 0x102A64F0, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E3054[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A64D5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E3054
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A64C0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_102A64C9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
