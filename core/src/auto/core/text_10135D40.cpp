struct FMatrix;
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
};
struct FPlane : FVector {
    float W;
    FPlane() {}
    FPlane(const FVector& InBase, float InW) : FVector(InBase), W(InW) {}
    FPlane(float InX, float InY, float InZ, float InW) : FVector(InX, InY, InZ), W(InW) {}
    FPlane TransformPlaneByOrtho(const FMatrix& M) const;
};
struct FMatrix {
    FPlane TransformFPlane(const FPlane& P) const;
    FVector TransformFVector(const FVector& V) const;
};
FPlane FPlane::TransformPlaneByOrtho(const FMatrix& M) const {
    FVector Normal = M.TransformFPlane(FPlane(X, Y, Z, 0.f));
    return FPlane(Normal, W - (M.TransformFVector(FVector(0.f, 0.f, 0.f)) | Normal));
}
