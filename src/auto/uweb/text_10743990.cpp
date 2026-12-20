/* 1 function from 0x10743990 to 0x107439B3, found by Ghidra. */
#include "common.h"

void __stdcall func_10743990(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
