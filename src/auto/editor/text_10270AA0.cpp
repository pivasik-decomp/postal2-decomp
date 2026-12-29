#include "common.h"
struct S_10270AA0 { int pad, i0, i1, i2; };
extern "C" int __fastcall func_10270AA0(S_10270AA0* self, int, int v) {
    return v == self->i0 || v == self->i1 || v == self->i2;
}
