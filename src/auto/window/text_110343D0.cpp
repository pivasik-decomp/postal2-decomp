/* 1 function from 0x110343D0 to 0x110343E7, found by Ghidra. */
#include "common.h"

extern int D_11053C20[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_110343D0(void *arg0) {
    D_1100144C(arg0, D_11053C20);
}
