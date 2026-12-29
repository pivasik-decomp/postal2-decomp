/* 1 function from 0x1028F470 to 0x1028F4C6, found by Ghidra. */
#include "common.h"

extern "C" const float D_102DAE40;

static __forceinline float AbsF(float x) {
    return (x < 0.0f) ? -x : x;
}

extern "C" int __cdecl func_1028F470(const float* a, const float* b) {
    if (AbsF(a[0] - b[0]) > D_102DAE40) return 0;
    if (AbsF(a[1] - b[1]) > D_102DAE40) return 0;
    return !(AbsF(a[2] - b[2]) > D_102DAE40);
}
