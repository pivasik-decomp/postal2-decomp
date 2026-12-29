/* 1 function from 0x1045DF30 to 0x1045DF84 */
#include "common.h"

struct FVec3 {
    float X, Y, Z;
    FVec3(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVec3 operator-(const FVec3& o) const { return FVec3(X - o.X, Y - o.Y, Z - o.Z); }
    float operator|(const FVec3& o) const { return X * o.X + Y * o.Y + Z * o.Z; }
};
struct FPlane { FVec3 Base, Normal; };

extern "C" bool __fastcall func_1045DF30(const FPlane* self, int, const FVec3* p) {
    return ((*p - self->Base) | self->Normal) < 0.0f;
}
