/* 2 functions from 0x1053CF50 to 0x1053D458, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 7 (0x1053D3C0) ---
namespace repack_1053D3C0 {
struct FVector { float X, Y, Z; };
class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(FVector V, float InW);
    __declspec(dllimport) FPlane(float InX, float InY, float InZ, float InW);
};
class FMatrix {
public:
    float M[4][4];
    __declspec(dllimport) FPlane TransformFPlane(const FPlane& P) const;
};
struct Obj {
    char pad[0x110];
    FMatrix Mat;
    FPlane func_1053D3C0(FVector V);
};
FPlane Obj::func_1053D3C0(FVector V) {
    FPlane P = Mat.TransformFPlane(FPlane(V, 1.0f));
    float InvW = 1.0f / P.W;
    return FPlane(P.X * InvW, P.Y * InvW, P.Z * InvW, P.W);
}
}
