struct FVector {
    float X, Y, Z;
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
struct FRange {
    float Min, Max;
    float GetMax() const { return Min >= Max ? Min : Max; }
};
struct FRangeVector {
    FRange X, Y, Z;
    FVector GetMax() const;
};
FVector FRangeVector::GetMax() const {
    return FVector(X.GetMax(), Y.GetMax(), Z.GetMax());
}
