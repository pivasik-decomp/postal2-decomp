/* 2 functions from 0x10535310 to 0x1053604E, found by Ghidra. */
#include "common.h"

// --- repacked from text_10535310.obj (0x10535F40) ---
struct FMat4 {
    f32 M[4][4];
};

extern "C" void __cdecl func_10535F40(FMat4* Result, const FMat4* A, const FMat4* B) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            Result->M[i][j] = A->M[i][0] * B->M[0][j] + A->M[i][1] * B->M[1][j] + A->M[i][2] * B->M[2][j] + A->M[i][3] * B->M[3][j];
        }
    }
}
