/* 1 function from 0x104792D0 to 0x1047944C, found by Ghidra. */
#include "common.h"

// --- repacked from text_104792D0.obj (0x104792D0) ---
extern "C" f32 D_106512D0;
extern "C" f32 D_106512C0;

struct Quat {
    f32 w, x, y, z;
};

struct Vec3 {
    f32 x, y, z;
};

extern "C" void __stdcall func_104792D0(Vec3* out, const Quat* q, const Vec3* v) {
    f32 two = D_106512D0;
    f32 cx = v->z * q->y - v->y * q->z;
    f32 cy = v->x * q->z - v->z * q->x;
    f32 cz = v->y * q->x - v->x * q->y;

    out->x = cx;
    out->y = cy;
    out->z = cz;

    f32 tw = q->w * two;
    out->x = cx * tw;
    out->y = cy * tw;
    out->z = cz * tw;

    f32 s = q->w * q->w - (q->x * q->x + D_106512C0 + q->y * q->y + q->z * q->z);
    out->x += v->x * s;
    out->y += v->y * s;
    out->z += v->z * s;

    f32 dot = v->x * q->x * two + v->y * q->y * two + v->z * q->z * two;
    out->x += q->x * dot;
    out->y += q->y * dot;
    out->z += q->z * dot;
}
