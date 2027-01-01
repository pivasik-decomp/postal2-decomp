/* 2 functions from 0x1045F260 to 0x1045F303, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 29 (0x1045F260) ---
namespace w29_1045F260 {
struct FMatrix {
    __declspec(dllimport) static FMatrix Identity;
    char b[64];
    ~FMatrix();
};
FMatrix __stdcall GetId_1045F260() {
    return FMatrix::Identity;
}
}
