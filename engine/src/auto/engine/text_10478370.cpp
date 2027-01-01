/* 4 functions from 0x10478370 to 0x104791EE, found by Ghidra. */
#include "common.h"
// --- repacked from text_10478370.obj (0x10479100) ---
struct FMat4_10479100 { f32 M[4][4]; };
struct FVec4_10479100 { f32 X, Y, Z, W; };
extern "C" void __stdcall func_10479100(FVec4_10479100* Out, const FMat4_10479100* A, const FVec4_10479100* V) {
    Out->X = A->M[0][0] * V->X + A->M[1][0] * V->Y + A->M[2][0] * V->Z + A->M[3][0] * V->W;
    Out->Y = A->M[0][1] * V->X + A->M[1][1] * V->Y + A->M[2][1] * V->Z + A->M[3][1] * V->W;
    Out->Z = A->M[0][2] * V->X + A->M[1][2] * V->Y + A->M[2][2] * V->Z + A->M[3][2] * V->W;
    Out->W = A->M[0][3] * V->X + A->M[1][3] * V->Y + A->M[2][3] * V->Z + A->M[3][3] * V->W;
}
