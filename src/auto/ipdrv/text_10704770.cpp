/* 1 function from 0x10704770 to 0x10704793, found by Ghidra. */
#include "common.h"

extern "C" void __stdcall func_10704770(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
