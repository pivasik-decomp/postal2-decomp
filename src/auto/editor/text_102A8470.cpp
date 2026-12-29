/* 3 functions from 0x102A8470 to 0x102A84A0, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E3018[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8485(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E3018
        jmp func_102A1B4E
    }
}

class UObject { public: __declspec(dllimport) virtual ~UObject(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A8470(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UObject::~UObject]
    }
}

extern "C" __declspec(naked) void func_102A8479(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x28
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
