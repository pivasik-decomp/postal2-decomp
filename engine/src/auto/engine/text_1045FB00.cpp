/* 2 functions from 0x1045FB00 to 0x1045FE82, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 11 (0x1045FDD0) ---
namespace repack_1045FDD0 {
struct FVector {
    float X, Y, Z;
    FVector operator-() const {
        FVector r;
        r.X = -X;
        r.Y = -Y;
        r.Z = -Z;
        return r;
    }
};
struct FRotator { int Pitch, Yaw, Roll; };
struct FScale { FVector Scale; float SheerRate; int SheerAxis; };
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    __declspec(dllimport) FCoords operator*(const FVector& V) const;
    __declspec(dllimport) FCoords operator*(const FScale& S) const;
    __declspec(dllimport) FCoords operator*(const FRotator& R) const;
};
struct FGlobalMath {
    char pad[0x18];
    FCoords UnitCoords;
};
__declspec(dllimport) extern FGlobalMath GMath;
struct Actor {
    char pad0[0xe0];
    FVector Location;
    FRotator Rotation;
    char pad1[0x74];
    FVector PrePivot;
    char pad2[0x104];
    FScale ScaleA;
    FScale ScaleB;
    FCoords func_1045FDD0() const {
        return GMath.UnitCoords * (-PrePivot) * ScaleA * Rotation * ScaleB * Location;
    }
};
FCoords call_it(const Actor* a) { return a->func_1045FDD0(); }
}
