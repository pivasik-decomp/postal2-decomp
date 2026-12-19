/* 1 function from 0x110346D0 to 0x110346E7, found by Ghidra. */
#include "common.h"

extern int D_110531F8[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_110346D0(void *arg0) {
    D_1100144C(arg0, D_110531F8);
}
