/* 1 function from 0x1101AC20 to 0x1101AC37, found by Ghidra. */
#include "common.h"

extern int D_1104E1AC[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_1101AC20(void *arg0) {
    D_1100144C(arg0, D_1104E1AC);
}
