/* 1 function from 0x1100E760 to 0x1100E777, found by Ghidra. */
#include "common.h"

extern int D_1104D5B0[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_1100E760(void *arg0) {
    D_1100144C(arg0, D_1104D5B0);
}
