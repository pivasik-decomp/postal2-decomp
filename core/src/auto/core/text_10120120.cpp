struct FVector { float X, Y, Z; };
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords operator*(const FVector& V) const;
};
FCoords FCoords::operator*(const FVector& V) const {
    FCoords C(*this);
    C.Origin.X -= V.X;
    C.Origin.Y -= V.Y;
    C.Origin.Z -= V.Z;
    return FCoords(C);
}
