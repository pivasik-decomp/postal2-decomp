/* 4 functions from 0x102AD830 to 0x102AD86C, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EC704[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AD851(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EC704
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102AD830(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [UFactory::~UFactory]
    }
}

extern "C" __declspec(naked) void func_102AD839(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x68
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102AD845(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x74
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
