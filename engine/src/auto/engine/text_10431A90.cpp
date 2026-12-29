/* 1 function from 0x10431A90 to 0x10431B0E */
#include "common.h"

struct S10431A90 {
    int pad0;
    int f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C;
};

extern "C" S10431A90* __fastcall func_10431A90(S10431A90* self, int, const S10431A90& o) {
    self->f04 = o.f04; self->f08 = o.f08; self->f0C = o.f0C; self->f10 = o.f10;
    self->f14 = o.f14; self->f18 = o.f18; self->f1C = o.f1C; self->f20 = o.f20;
    self->f24 = o.f24; self->f28 = o.f28; self->f2C = o.f2C; self->f30 = o.f30;
    self->f34 = o.f34; self->f38 = o.f38; self->f3C = o.f3C; self->f40 = o.f40;
    self->f44 = o.f44; self->f48 = o.f48; self->f4C = o.f4C;
    return self;
}
