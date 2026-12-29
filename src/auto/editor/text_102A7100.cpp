/* 4 functions from 0x102A7100 to 0x102A713C, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E380C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A7121(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E380C
        jmp func_102A1B4E
    }
}

class UFactory { public: __declspec(dllimport) virtual ~UFactory(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_102A7100(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UFactory::~UFactory]
    }
}

extern "C" __declspec(naked) void func_102A7109(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x68
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_102A7115(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x74
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
