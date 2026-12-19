/* 1 function from 0x11007B10 to 0x11007B27, found by Ghidra. */
#include "common.h"

extern int D_1104BB78[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_11007B10(void *arg0) {
    D_1100144C(arg0, D_1104BB78);
}
