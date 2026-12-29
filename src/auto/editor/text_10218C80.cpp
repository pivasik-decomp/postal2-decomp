/* 1 function from 0x10218C80 to 0x10218C9F, found by Ghidra. */
#include "common.h"

void func_10218C80(void* dst, unsigned int count) {
    __asm {
        mov ecx, count
        mov edi, dst
        xor eax, eax
        mov ebx, ecx
        shr ecx, 2
        and ebx, 3
        rep stosd
        mov ecx, ebx
        rep stosb
    }
}
