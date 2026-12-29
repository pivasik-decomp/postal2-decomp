#include "common.h"

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
__declspec(dllimport) extern double GSecondsPerCycle;
extern "C" const double D_102BFBA8;

extern "C" double __cdecl func_102273D0(void) {
    unsigned __int64 q = __rdtsc();
    volatile unsigned int lo = (unsigned int)q;
    volatile unsigned int hi = (unsigned int)(q >> 32);
    return ((double)hi * 4294967296.0 + (double)lo) * GSecondsPerCycle + D_102BFBA8;
}
