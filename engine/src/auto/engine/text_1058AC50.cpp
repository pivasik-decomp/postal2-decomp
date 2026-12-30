/* 1 function from 0x1058AC50 to 0x1058AC94 */
#include "common.h"

struct QuadIdx {
    s32 a, b, c, d, e, f, g, h;
};

extern "C" s32 __cdecl func_1058AC50(QuadIdx* out) {
    out->a = 1;
    out->b = 0;
    out->c = 4;
    out->d = 2;
    out->e = 2;
    out->f = 4;
    out->g = 2;
    out->h = 5;
    return 4;
}
