
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    float operator|(const FVector& V) const { return X*V.X + Y*V.Y + Z*V.Z; }
    FVector operator-(const FVector& V) const { return FVector(X-V.X, Y-V.Y, Z-V.Z); }
    FVector operator*(float Scale) const { return FVector(X*Scale, Y*Scale, Z*Scale); }
    FVector MirrorByVector(const FVector& MirrorNormal) const {
        return *this - MirrorNormal * (2.f * (*this | MirrorNormal));
    }
};
struct FCoords {
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
    FCoords() {}
    FCoords(const FVector& InOrigin, const FVector& InX, const FVector& InY, const FVector& InZ)
        : Origin(InOrigin), XAxis(InX), YAxis(InY), ZAxis(InZ) {}
    FCoords MirrorByVector(const FVector& MirrorNormal) const;
};
FCoords FCoords::MirrorByVector(const FVector& MirrorNormal) const {
    return FCoords(
        Origin.MirrorByVector(MirrorNormal),
        XAxis.MirrorByVector(MirrorNormal),
        YAxis.MirrorByVector(MirrorNormal),
        ZAxis.MirrorByVector(MirrorNormal)
    );
}
