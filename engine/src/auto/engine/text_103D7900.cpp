struct FVector { float X, Y, Z; };
struct FRotator { int Pitch, Yaw, Roll; };
struct __declspec(dllimport) FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords operator*(const FRotator& R) const;
    FCoords operator*(const FVector& V) const;
};
struct FGlobalMath {
    char Pad[0x18];
    FCoords UnitCoords;
};
__declspec(dllimport) FGlobalMath GMath;
struct S_103D7900 {
    char Pad[0xe0];
    FVector Loc;
    FRotator Rot;
    FCoords Calc() { return (GMath.UnitCoords * Rot) * Loc; }
};
FCoords (S_103D7900::*keep_103D7900)() = &S_103D7900::Calc;
