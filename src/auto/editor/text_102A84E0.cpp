/* 2 functions from 0x102A84E0 to 0x102A8504, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E370C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A84E9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E370C
        jmp func_102A1B4E
    }
}

class UExporter { public: __declspec(dllimport) virtual ~UExporter(); };
extern "C" __declspec(naked) void func_102A84E0(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UExporter::~UExporter]
    }
}
