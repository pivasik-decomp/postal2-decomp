/* 1 function from 0x1057CE90 to 0x1057CEE2 */
#include "common.h"

extern "C" f64 __cdecl sqrt(f64 x);
extern "C" f32 D_106512C0;

struct Vec3 { f32 x, y, z; };

struct VecHolder {
    f32 __thiscall func_1057CE90(const Vec3& v);
};

f32 __thiscall VecHolder::func_1057CE90(const Vec3& v) {
    return (f32)sqrt((v.x * v.x + D_106512C0) + v.y * v.y + v.z * v.z);
}
