/* 1 function from 0x11007B30 to 0x11007B47, found by Ghidra. */
#include "common.h"

extern int D_1104BDEC[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_11007B30(void *arg0) {
    D_1100144C(arg0, D_1104BDEC);
}
