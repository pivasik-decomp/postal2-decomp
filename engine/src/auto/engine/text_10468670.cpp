class FVector {
public:
    float X, Y, Z;
    FVector operator-() const { FVector r = {-X, -Y, -Z}; return r; }
};
class FRotator { public: int Pitch, Yaw, Roll; };
class FCoords {
public:
    char pad[0x30];
    __declspec(dllimport) FCoords operator/(const FVector&) const;
    __declspec(dllimport) FCoords operator/(const FRotator&) const;
};
class FGlobalMath {
public:
    char pad[0x18];
    FCoords UnitCoords;
};
__declspec(dllimport) extern FGlobalMath GMath;
class AActor {
public:
    char pad0[0xe0];
    FVector Location;
    FRotator Rotation;
    char pad1[0x16c - 0xf8];
    FVector PrePivot;
    FCoords __thiscall func_10468670() const;
};
FCoords AActor::func_10468670() const {
    return GMath.UnitCoords / (-PrePivot) / Rotation / Location;
}
