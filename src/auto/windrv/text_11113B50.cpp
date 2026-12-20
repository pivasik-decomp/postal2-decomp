/* 1 function from 0x11113B50 to 0x11113B73, found by Ghidra. */
#include "common.h"

void __stdcall func_11113B50(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
