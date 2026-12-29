/* 1 function from 0x10479AB0 to 0x10479B1B */
#include "common.h"

struct S64 {
    float f00, f04, f08, f0C, f10, f14, f18, f1C;
    float f20, f24, f28, f2C, f30, f34, f38, f3C;
};

extern "C" void __stdcall func_10479AB0(S64* dst, const S64* src) {
    dst->f00 = src->f00; dst->f04 = src->f04; dst->f08 = src->f08; dst->f0C = src->f0C;
    dst->f10 = src->f10; dst->f14 = src->f14; dst->f18 = src->f18; dst->f1C = src->f1C;
    dst->f20 = src->f20; dst->f24 = src->f24; dst->f28 = src->f28; dst->f2C = src->f2C;
    dst->f30 = src->f30; dst->f34 = src->f34; dst->f38 = src->f38; dst->f3C = src->f3C;
}
