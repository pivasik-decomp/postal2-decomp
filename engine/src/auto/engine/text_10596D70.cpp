/* 1 function from 0x10596D70 to 0x10596DC1 */
#include "common.h"

struct Vec3 { f32 X, Y, Z; };
struct Box6 { Vec3 Min, Max; };

extern "C" s32 __cdecl func_10596D70(const Vec3* p, const Box6* b) {
    if (p->X >= b->Min.X && p->X <= b->Max.X
        && p->Y >= b->Min.Y && p->Y <= b->Max.Y
        && p->Z >= b->Min.Z && p->Z <= b->Max.Z)
        return 1;
    return 0;
}
