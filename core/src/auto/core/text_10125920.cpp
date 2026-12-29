struct FVector { float X, Y, Z; };
struct FPlane : public FVector {
    float W;
    FPlane() {}
    FPlane(const FVector& V, float InW) : FVector(V), W(InW) {}
    FPlane operator+=(const FPlane& P);
    FPlane operator-=(const FPlane& P);
};
FPlane FPlane::operator-=(const FPlane& P) { X -= P.X; Y -= P.Y; Z -= P.Z; W -= P.W; return FPlane(*this, W); }
