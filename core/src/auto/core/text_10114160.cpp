struct FVector { float X, Y, Z; };
struct FPlane : public FVector {
    float W;
    FPlane(FVector V, float InW);
};
FPlane::FPlane(FVector V, float InW) : FVector(V), W(InW) {}
