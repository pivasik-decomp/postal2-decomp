/* 1 function from 0x1111AF80 to 0x1111AF9F, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
extern "C" void func_1111AF80(void* Dest, int Count) {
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
