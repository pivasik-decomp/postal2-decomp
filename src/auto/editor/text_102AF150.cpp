/* 4 functions from 0x102AF150 to 0x102AF18A, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202D47(void);
extern "C" void D_10201712(void);
extern "C" __declspec(naked) void func_102AF150(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AF159(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp D_10202D47
    }
}

extern "C" __declspec(naked) void func_102AF164(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1c
        jmp D_10201712
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EF868[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF16F(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EF868
        jmp func_102A1B4E
    }
}
