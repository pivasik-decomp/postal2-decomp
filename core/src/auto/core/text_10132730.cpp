// --- repacked from src/auto/core/w254_func_101328B0.cpp (0x101328B0) ---
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    FVector __thiscall TransformPointBy(const struct FCoords& C) const;
};
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
};
FVector FVector::TransformPointBy(const FCoords& C) const {
    return C.Origin + FVector(
        *this | C.XAxis,
        *this | C.YAxis,
        *this | C.ZAxis
    );
}
