/* 1 function from 0x10480640 to 0x10480796, found by Ghidra. */
#include "common.h"

// --- repacked from text_10480640.obj (0x10480640) ---
extern "C" f32 D_10640BAC;

struct SymMat3 {
    f32 a00, a01, a02;
    f32 a10, a11, a12;
    f32 a20, a21, a22;
};

struct Vec3 {
    f32 x, y, z;
};

extern "C" void __cdecl func_10480640(const SymMat3* m, Vec3* r0, Vec3* r1, Vec3* r2) {
    f32 a20 = m->a20;
    f32 a21 = m->a21;
    f32 a10 = m->a10;
    f32 a22 = m->a22;
    f32 a11 = m->a11;

    f32 c01 = a20 * a21 - a10 * a22;
    f32 a00 = m->a00;
    f32 c02 = a10 * a21 - a11 * a20;
    f32 c00 = a11 * a22 - a21 * a21;
    f32 invDet = D_10640BAC / (a00 * c00 + a10 * c01 + a20 * c02);

    r0->x = (a11 * a22 - m->a12 * a21) * invDet;
    r0->y = c01 * invDet;
    r0->z = c02 * invDet;

    r1->y = (a00 * a22 - a20 * a20) * invDet;
    r1->z = (m->a10 * a20 - a00 * m->a21) * invDet;
    r2->z = (a00 * a11 - m->a10 * m->a10) * invDet;

    r1->x = r0->y;
    r2->x = r0->z;
    r2->y = r1->z;
}
