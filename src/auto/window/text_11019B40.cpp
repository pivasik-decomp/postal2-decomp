/* 1 function from 0x11019B40 to 0x11019B49, found by Ghidra. */
#include "common.h"

extern "C" __declspec(naked) void __fastcall func_11019B40(void* self) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, [ecx]
        pop ebp
        jmp dword ptr [eax+0x60]
    }
}
