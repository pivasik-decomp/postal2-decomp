/* 1 function from 0x104BF720 to 0x104BF774 */
#include "common.h"

struct FVec3 {
    float X, Y, Z;
    FVec3(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVec3 operator-(const FVec3& o) const { return FVec3(X - o.X, Y - o.Y, Z - o.Z); }
    float operator|(const FVec3& o) const { return X * o.X + Y * o.Y + Z * o.Z; }
};

extern "C" float __cdecl func_104BF720(const FVec3* a, const FVec3* b, const FVec3* n) {
    return (*a - *b) | *n;
}
