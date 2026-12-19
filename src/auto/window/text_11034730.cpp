/* 1 function from 0x11034730 to 0x11034747, found by Ghidra. */
#include "common.h"

extern int D_11052E4C[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_11034730(void *arg0) {
    D_1100144C(arg0, D_11052E4C);
}
