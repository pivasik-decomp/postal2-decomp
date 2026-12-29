/* 1 function from 0x110242B0 to 0x110242CF, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
void func_110242B0(void* Dest, int Count) {
    __asm {
        mov ecx, [Count]
        mov edi, [Dest]
        xor eax, eax
        mov ebx, ecx
        shr ecx, 2
        and ebx, 3
        rep stosd
        mov ecx, ebx
        rep stosb
    }
}
#pragma optimize("", on)
