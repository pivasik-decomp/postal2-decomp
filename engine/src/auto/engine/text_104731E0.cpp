/* 3 functions from 0x104731E0 to 0x104736DB, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x10473670) ---
namespace repack_10473670 {
struct M16 { int a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,a14,a15; };
void __stdcall func_10473670(M16* dst, const M16* src) {
    dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
    dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
    dst->a8 = src->a8; dst->a9 = src->a9; dst->a10 = src->a10; dst->a11 = src->a11;
    dst->a12 = src->a12; dst->a13 = src->a13; dst->a14 = src->a14; dst->a15 = src->a15;
}
}
