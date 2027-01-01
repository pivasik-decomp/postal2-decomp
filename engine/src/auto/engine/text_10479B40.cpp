/* 1 function from 0x10479B40 to 0x10479C50, found by Ghidra. */
#include "common.h"

// --- repacked from text_10479B40.obj (0x10479B40) ---
struct FMat4 {
    f32 M[4][4];
};

extern "C" void __stdcall func_10479B40(FMat4* Result, const FMat4* A, const FMat4* B) {
    for (int i = 0; i < 4; i++) {
        Result->M[i][0] = A->M[i][0] * B->M[0][0] + A->M[i][1] * B->M[1][0] + A->M[i][2] * B->M[2][0] + A->M[i][3] * B->M[3][0];
        Result->M[i][1] = A->M[i][0] * B->M[0][1] + A->M[i][1] * B->M[1][1] + A->M[i][2] * B->M[2][1] + A->M[i][3] * B->M[3][1];
        Result->M[i][2] = A->M[i][0] * B->M[0][2] + A->M[i][1] * B->M[1][2] + A->M[i][2] * B->M[2][2] + A->M[i][3] * B->M[3][2];
        Result->M[i][3] = A->M[i][0] * B->M[0][3] + A->M[i][1] * B->M[1][3] + A->M[i][2] * B->M[2][3] + A->M[i][3] * B->M[3][3];
    }
}
