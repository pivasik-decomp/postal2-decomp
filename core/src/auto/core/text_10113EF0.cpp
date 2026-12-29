struct FVector { float X, Y, Z; };
struct FPlane : public FVector {
    float W;
    FPlane(const FVector& V);
};
FPlane::FPlane(const FVector& V) : FVector(V), W(0.0f) {}
