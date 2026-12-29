/* 2 functions from 0x102A9A00 to 0x102A9A24, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E6B08[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9A09(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E6B08
        jmp func_102A1B4E
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_102A9A00(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
