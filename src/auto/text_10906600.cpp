/* 1 function from 0x10906600 to 0x10906623, found by Ghidra. */
#include "common.h"

void __stdcall func_10906600(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
