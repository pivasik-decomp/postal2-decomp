/* 1 function from 0x10229BC0 to 0x10229C13, found by Ghidra. */
#include "common.h"

static __forceinline float AbsF(float x) {
    return (x < 0.0f) ? -x : x;
}

extern "C" int __cdecl func_10229BC0(const float* a, const float* b, float eps) {
    if (AbsF(a[0] - b[0]) >= eps) return 0;
    if (AbsF(a[1] - b[1]) >= eps) return 0;
    return !(AbsF(a[2] - b[2]) >= eps);
}
