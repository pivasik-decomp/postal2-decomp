/* 1 function from 0x11034610 to 0x11034627, found by Ghidra. */
#include "common.h"

extern int D_110530BC[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_11034610(void *arg0) {
    D_1100144C(arg0, D_110530BC);
}
