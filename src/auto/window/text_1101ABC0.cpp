/* 1 function from 0x1101ABC0 to 0x1101ABD7, found by Ghidra. */
#include "common.h"

extern int D_1104DDEC[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_1101ABC0(void *arg0) {
    D_1100144C(arg0, D_1104DDEC);
}
