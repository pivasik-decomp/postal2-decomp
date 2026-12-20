/* 1 function from 0x10917CD0 to 0x10917CD3, found by Ghidra. */
#include "common.h"
#include "intrin.h"

unsigned __int64 __cdecl __rdtsc(void);
#pragma intrinsic(__rdtsc)
unsigned __int64 func_10917CD0(void) {
    return __rdtsc();
}
