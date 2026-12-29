/* 2 functions from 0x1111DAA0 to 0x1111DAC4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_11157C60[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111DAA9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_11157C60
        jmp func_1111B922
    }
}

class UViewport { public: __declspec(dllimport) virtual ~UViewport(); };
extern "C" __declspec(naked) void func_1111DAA0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UViewport::~UViewport]
    }
}
