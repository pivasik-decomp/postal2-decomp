/* 4 functions from 0x102A6470 to 0x102A64AC, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E3850[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A6491(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E3850
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A6470(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}

extern "C" __declspec(naked) void func_102A6479(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A6485(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x74
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
