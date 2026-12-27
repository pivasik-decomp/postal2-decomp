/* 1 function from 0x11007AF0 to 0x11007B07, found by Ghidra. */
#include "common.h"

extern int D_1104BCC0[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_11007AF0(void *arg0) {
    D_1100144C(arg0, D_1104BCC0);
}
