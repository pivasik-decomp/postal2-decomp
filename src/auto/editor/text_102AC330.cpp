/* 3 functions from 0x102AC330 to 0x102AC35C, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102AC330(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_102026D5(void);
extern "C" __declspec(naked) void func_102AC339(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_102026D5
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8FF4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AC341(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x4c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8FF4
        jmp func_102A1B4E
    }
}
