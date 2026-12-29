struct FVector { float X, Y, Z; };
struct FRange {
    float Min, Max;
    FRange() {}
    FRange(float A) : Min(A), Max(A) {}
};
struct FRangeVector {
    FRange X, Y, Z;
    FRangeVector(FVector V);
};
FRangeVector::FRangeVector(FVector V) : X(V.X), Y(V.Y), Z(V.Z) {}
