/* 1 function from 0x10479CA0 to 0x10479D19 */
#include "common.h"

struct FMatrix4 { float M[4][4]; };

extern "C" void __stdcall func_10479CA0(FMatrix4* m) {
    m->M[0][0] = 1.0f; m->M[0][1] = 0.0f; m->M[0][2] = 0.0f; m->M[0][3] = 0.0f;
    m->M[1][0] = 0.0f; m->M[1][1] = 1.0f; m->M[1][2] = 0.0f; m->M[1][3] = 0.0f;
    m->M[2][0] = 0.0f; m->M[2][1] = 0.0f; m->M[2][2] = 1.0f; m->M[2][3] = 0.0f;
    m->M[3][0] = 0.0f; m->M[3][1] = 0.0f; m->M[3][2] = 0.0f; m->M[3][3] = 1.0f;
}
