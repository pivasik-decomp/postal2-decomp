/* 1 function from 0x102AC5E0 to 0x102AC5FB, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EB6AC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AC5E0(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x1c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EB6AC
        jmp func_102A1B4E
    }
}
