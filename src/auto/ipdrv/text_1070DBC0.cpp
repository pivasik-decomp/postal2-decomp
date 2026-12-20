/* 1 function from 0x1070DBC0 to 0x1070DBC3, found by Ghidra. */
#include "common.h"

#include "intrin.h"

unsigned __int64 __cdecl __rdtsc(void);
#pragma intrinsic(__rdtsc)
unsigned __int64 func_1070DBC0(void) {
    return __rdtsc();
}
