/* 1 function from 0x10593710 to 0x10593766 */
#include "common.h"

struct Vec3 { f32 x, y, z; };

static inline f32 myabs(f32 v) { return v < 0.0f ? -v : v; }

extern "C" s32 __cdecl func_10593710(const Vec3* a, const Vec3* b) {
    if (myabs(a->x - b->x) > 0.001f)
        return 0;
    if (myabs(a->y - b->y) > 0.001f)
        return 0;
    if (myabs(a->z - b->z) > 0.001f)
        return 0;
    return 1;
}
