/* 1 function from 0x10474580 to 0x1047460A */
#include "common.h"

struct FMat4 { float M[4][4]; };
struct FVec3 { float X, Y, Z; };

extern "C" void __cdecl func_10474580(FVec3* out, const FMat4* m, const FVec3* v) {
    out->X = m->M[0][0] * v->X + m->M[0][1] * v->Y + m->M[0][2] * v->Z;
    out->Y = m->M[1][0] * v->X + m->M[1][1] * v->Y + m->M[1][2] * v->Z;
    out->Z = m->M[2][0] * v->X + m->M[2][1] * v->Y + m->M[2][2] * v->Z;
}
