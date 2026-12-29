/* 1 function from 0x104798B0 to 0x1047990E */
#include "common.h"

struct S104798B0 {
    int f00, f04, f08, f0C, f10, f14, f18, f1C, f20;
    float f24;
    int f28, f2C;
};

extern "C" S104798B0* __fastcall func_104798B0(S104798B0* self, int, float a, int b) {
    self->f00 = b;
    self->f04 = 0; self->f08 = 0; self->f0C = 0;
    self->f10 = 0; self->f14 = 0; self->f18 = 0;
    self->f1C = 0; self->f20 = 0;
    self->f24 = a;
    self->f28 = -1;
    self->f2C = 0;
    return self;
}
