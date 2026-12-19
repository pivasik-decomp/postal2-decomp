/* 1 function from 0x110344D0 to 0x110344E7, found by Ghidra. */
#include "common.h"

extern int D_11053D70[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_110344D0(void *arg0) {
    D_1100144C(arg0, D_11053D70);
}
