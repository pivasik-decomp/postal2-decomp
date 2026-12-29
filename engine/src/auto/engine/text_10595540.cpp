/* 1 function from 0x10595540 to 0x1059555A */
#include "common.h"
struct Vec3 {
    s32 x, y, z;
    Vec3* __fastcall func_10595540(s32 unused, s32 a, s32 b, s32 c);
};
Vec3* __fastcall Vec3::func_10595540(s32, s32 a, s32 b, s32 c) {
    x = a;
    y = b;
    z = c;
    return this;
}
