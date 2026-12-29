/* 1 function from 0x10573870 to 0x1057395F */
#include "common.h"

struct FQuat { f32 X, Y, Z, W; };

extern "C" void __cdecl func_10573870(FQuat* a, const FQuat* b) {
    f32 dx = a->X - b->X;
    f32 dy = a->Y - b->Y;
    f32 dz = a->Z - b->Z;
    f32 dw = a->W - b->W;
    f32 sx = a->X + b->X;
    f32 sy = a->Y + b->Y;
    f32 sz = a->Z + b->Z;
    f32 sw = a->W + b->W;
    if (dx * dx + dy * dy + dz * dz + dw * dw > sx * sx + sy * sy + sz * sz + sw * sw) {
        a->X = -a->X;
        a->Y = -a->Y;
        a->Z = -a->Z;
        a->W = -a->W;
    }
}
