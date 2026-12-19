/* 1 function from 0x1101AB80 to 0x1101AB97, found by Ghidra. */
#include "common.h"

extern int D_1104DCB8[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_1101AB80(void *arg0) {
    D_1100144C(arg0, D_1104DCB8);
}
