/* 1 function from 0x110346F0 to 0x11034707, found by Ghidra. */
#include "common.h"

extern int D_1105263C[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_110346F0(void *arg0) {
    D_1100144C(arg0, D_1105263C);
}
