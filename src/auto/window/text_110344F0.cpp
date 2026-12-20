/* 1 function from 0x110344F0 to 0x11034507, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" void __cdecl _D_1100144C(void*, void*);
extern "C" char _D_11053AEC[];
extern int D_11053AEC[];
extern "C" void __cdecl D_1100144C(void *, void *);
#pragma optimize("t", on)
void __stdcall func_110344F0(void *p) {
    D_1100144C(p,D_11053AEC);
}
#pragma optimize("",on)
