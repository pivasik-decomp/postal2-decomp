/* 1 function from 0x11113C70 to 0x11113C87, found by Ghidra. */
#include "common.h"

extern int D_11121B38[];
extern "C" void __cdecl D_11101023(void *, void *);
void __stdcall func_11113C70(void *arg0) {
    D_11101023(arg0, D_11121B38);
}
