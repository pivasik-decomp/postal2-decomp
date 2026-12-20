/* 1 function from 0x10211EA0 to 0x10211EC3, found by Ghidra. */
#include "common.h"

void __stdcall func_10211EA0(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
