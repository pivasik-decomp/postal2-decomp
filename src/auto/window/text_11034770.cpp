/* 1 function from 0x11034770 to 0x11034787, found by Ghidra. */
#include "common.h"

extern int D_11052F84[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_11034770(void *arg0) {
    D_1100144C(arg0, D_11052F84);
}
