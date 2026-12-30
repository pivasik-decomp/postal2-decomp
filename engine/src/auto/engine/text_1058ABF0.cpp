/* 1 function from 0x1058ABF0 to 0x1058AC36 */
#include "common.h"

struct QuadIdx {
    s32 a, b, c, d, e, f, g, h;
};

struct ObjQ {
    s32 __thiscall func_1058ABF0(QuadIdx* out);
};

s32 __thiscall ObjQ::func_1058ABF0(QuadIdx* out) {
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
