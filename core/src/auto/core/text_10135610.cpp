struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    float operator|(const FVector& V) const {
        return X * V.X + Y * V.Y + Z * V.Z;
    }
    FVector SafeNormal() const;
};
struct FMatrix;
struct FPlane : public FVector {
    float W;
    FPlane() {}
    FPlane(float InX, float InY, float InZ, float InW) : FVector(InX, InY, InZ), W(InW) {}
    FPlane(FVector InBase, const FVector& InNormal) : FVector(InNormal), W(InBase | InNormal) {}
    FPlane operator*(float Scale) const {
        return FPlane(X * Scale, Y * Scale, Z * Scale, W * Scale);
    }
    FPlane TransformBy(const FMatrix& M) const;
};
struct FMatrix {
    float M[4][4];
    FPlane TransformNormal(const FVector& V) const;
    FVector TransformFVector(const FVector& V) const;
};
FPlane FPlane::TransformBy(const FMatrix& M) const {
    return FPlane(
        M.TransformFVector(*this * W),
        M.TransformNormal(*this).SafeNormal()
    );
}
