/* 2 functions from 0x102A77B0 to 0x102A77D4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E4C4C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A77B9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E4C4C
        jmp func_102A1B4E
    }
}

class UExporter { public: __declspec(dllimport) virtual ~UExporter(); };
extern "C" __declspec(naked) void func_102A77B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UExporter::~UExporter]
    }
}
