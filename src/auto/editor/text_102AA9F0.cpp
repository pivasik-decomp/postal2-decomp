/* 3 functions from 0x102AA9F0 to 0x102AAA1D, found by Ghidra. */
#include "common.h"

class FBufferReader { public: __declspec(dllimport) virtual ~FBufferReader(); };

extern "C" __declspec(naked) void func_102AA9F9(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FBufferReader::~FBufferReader]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7F0C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AAA02(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x78]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7F0C
        jmp func_102A1B4E
    }
}
