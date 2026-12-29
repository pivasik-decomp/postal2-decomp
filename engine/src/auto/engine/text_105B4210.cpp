/* 1 function from 0x105B4210 to 0x105B4267 */
#include "common.h"

struct S56 { char d[56]; };

extern "C" void __cdecl func_105B4210(S56* a, S56* b) {
    S56 tmp = *a;
    *a = *b;
    *b = tmp;
}
