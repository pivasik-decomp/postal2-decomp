/* 1 function from 0x110330B0 to 0x110330D3, found by Ghidra. */
#include "common.h"

void __stdcall func_110330B0(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
