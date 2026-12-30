
struct FVector { float X, Y, Z; };
class FRotator {
public:
    int Pitch, Yaw, Roll;
    __declspec(dllimport) FRotator(int InPitch, int InYaw, int InRoll);
};
class FCoords {
public:
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
    __declspec(dllimport) FCoords operator/(const FRotator& R) const;
};
class FGlobalMath {
public:
    char Pad[0x18];
    FCoords UnitCoords;
};
__declspec(dllimport) extern FGlobalMath GMath;
class FVec {
public:
    float X, Y, Z;
    FVector __thiscall func_104692B0();
};
FVector FVec::func_104692B0() {
    FRotator R((int)X, (int)Y, (int)Z);
    return (GMath.UnitCoords / R).XAxis;
}
