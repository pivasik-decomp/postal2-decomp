typedef float FLOAT;
struct FVector { FLOAT X, Y, Z; };
struct FRotator;
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords& operator/=(const FRotator& R);
    FCoords operator/(const FRotator& R) const { return FCoords(*this) /= R; }
};
struct FGlobalMath {
    FCoords UnitCoords;
};
extern FGlobalMath GMath;
struct FRotator {
    int Pitch, Yaw, Roll;
    FVector Vector() const;
};
FVector FRotator::Vector() const {
    return (GMath.UnitCoords / *this).XAxis;
}
