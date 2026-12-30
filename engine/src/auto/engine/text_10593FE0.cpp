/* 1 function from 0x10593FE0 to 0x105940A7 */
#include "common.h"

extern const f32 D_106512F0;

class __declspec(dllimport) FVector {
public:
    f32 X, Y, Z;
    FVector operator^(const FVector& V) const;
    FVector UnsafeNormal() const;
    f32 operator|(const FVector& V) const {
        return X * V.X + Y * V.Y + Z * V.Z;
    }
    FVector& operator*=(f32 Scale) {
        X *= Scale; Y *= Scale; Z *= Scale;
        return *this;
    }
};

class __declspec(dllimport) FPlane {
public:
    f32 X, Y, Z, W;
    FPlane(FVector InBase, const FVector& InNormal);
};

extern "C" s32 __cdecl test_plane(const FPlane& P, void* State);

extern "C" s32 __cdecl func_10593FE0(FVector Origin, FVector EdgeA, FVector Dir, FVector EdgeB, void* State) {
    FVector B = EdgeB;
    FVector Cross = (B ^ EdgeA).UnsafeNormal();
    if ((Dir | Cross) < 0.0f)
        Cross *= D_106512F0;
    return test_plane(FPlane(Origin, Cross), State) != 0;
}
