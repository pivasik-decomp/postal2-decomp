/* 7 functions from 0x104BEAB0 to 0x104BF6E3, found by Ghidra. */
#include "common.h"
// --- repacked from text_104BEAB0.obj (0x104BF5F0) ---
class FVector {
public:
    f32 X, Y, Z;
    FVector() {}
    FVector(f32 x, f32 y, f32 z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    f32 operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    __declspec(dllimport) FVector operator*(f32 Scale) const;
};
extern "C" FVector __cdecl func_104BF5F0(const FVector& P1, const FVector& P2, const FVector& PlaneOrigin, const FVector& PlaneNormal) {
    return P1 + (P2 - P1) * (((PlaneOrigin - P1) | PlaneNormal) / ((P2 - P1) | PlaneNormal));
}
