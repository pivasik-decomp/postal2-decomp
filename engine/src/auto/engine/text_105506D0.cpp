/* 2 functions from 0x105506D0 to 0x105508DD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 3 Wave 18 (0x10550800) ---
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator-() const { return FVector(-X, -Y, -Z); }
};
struct __declspec(dllimport) FPlane : public FVector {
    float W;
    FPlane operator*(float Scale) const;
};
struct FPoly {
    unsigned char pad[0x100];
    int NumVertices;
    unsigned char pad2[0x148 - 0x104];
    FPoly() {}
    int __thiscall Split(const FVector& Normal, const FVector& Base, int NoOverflow);
};
struct FObj50800 {
    FPlane Planes[32];
    int NumPlanes;
    FPoly __thiscall Clip(FPoly Poly);
};
FPoly __thiscall FObj50800::Clip(FPoly Poly) {
    for (int i = 0; i < NumPlanes; i++) {
        FPlane& P = Planes[i];
        if (!Poly.Split(-(FVector)P, P * P.W, 1)) {
            Poly.NumVertices = 0;
            return Poly;
        }
    }
    return Poly;
}
