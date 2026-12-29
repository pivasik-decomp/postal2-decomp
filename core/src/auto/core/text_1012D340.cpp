static inline float appFabs(float F) { return F >= 0.f ? F : -F; }
struct FVector {
    float X, Y, Z;
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector GetNonParallel();
};
FVector FVector::GetNonParallel() {
    if (appFabs(X) > 0.57f)
        return FVector(0.f, 1.f, 0.f);
    if (appFabs(Y) > 0.57f)
        return FVector(0.f, 0.f, 1.f);
    return FVector(1.f, 0.f, 0.f);
}
