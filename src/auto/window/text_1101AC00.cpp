/* 1 function from 0x1101AC00 to 0x1101AC17, found by Ghidra. */
#include "common.h"

extern int D_1104E080[];
extern "C" void __cdecl D_1100144C(void *, void *);
void __stdcall func_1101AC00(void *arg0) {
    D_1100144C(arg0, D_1104E080);
}
