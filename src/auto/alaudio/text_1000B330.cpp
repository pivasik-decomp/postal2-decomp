/* 107 functions from 0x1000B330 to 0x1000BBD5, found by Ghidra. */
#include "common.h"
#include "intrin.h"

void func_1000B812(void) {
    int func_1000BDA0(...);
    func_1000BDA0(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1000B81B(int x) {
    int func_1000B772(int);
    return (func_1000B772(x) != 0) - 1;
}
#pragma optimize("", on)

void func_1000BBCA(void) {
    extern int D_10015020;
    D_10015020 = -1;
}


unsigned __int64 __cdecl __rdtsc(void);
#pragma intrinsic(__rdtsc)
unsigned __int64 func_1000B3C0(void) {
    return __rdtsc();
}
