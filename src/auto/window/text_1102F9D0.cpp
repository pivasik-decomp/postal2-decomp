/* 1 function from 0x1102F9D0 to 0x1102F9DD, found by Ghidra. */
#include "common.h"

extern "C" __declspec(naked) void __cdecl func_1102F9D0(void) {
    __asm {
        mov eax, [ecx]
        jmp dword ptr [eax+0x64]
        mov eax, [ecx]
        jmp dword ptr [eax+0x100]
    }
}
