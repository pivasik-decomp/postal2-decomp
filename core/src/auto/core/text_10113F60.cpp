struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    FVector operator^(const FVector& V) const {
        return FVector(
            Y * V.Z - Z * V.Y,
            Z * V.X - X * V.Z,
            X * V.Y - Y * V.X
        );
    }
    float operator|(const FVector& V) const {
        return X * V.X + Y * V.Y + Z * V.Z;
    }
    FVector SafeNormal() const;
};
struct FPlane : FVector {
    float W;
    FPlane(FVector A, FVector B, FVector C);
};
FPlane::FPlane(FVector A, FVector B, FVector C)
    : FVector(((B - A) ^ (C - A)).SafeNormal())
    , W(A | ((B - A) ^ (C - A)).SafeNormal())
{
}
