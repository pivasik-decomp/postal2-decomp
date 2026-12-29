struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
class FRange {
public:
    float Min, Max;
    FRange() {}
    FRange(float InMin, float InMax) : Min(InMin), Max(InMax) {}
    FRange operator*=(float S) { Min *= S; Max *= S; return *this; }
    FRange operator/=(float S);
    float GetCenter() const { return (Min + Max) * 0.5f; }
    float GetMax() const { return Max; }
    float Size() const;
};
class FRangeVector {
public:
    FRange X, Y, Z;
    FRangeVector operator*=(float S);
    FVector GetCenter() const;
    FVector GetMax() const;
};
FVector FRangeVector::GetCenter() const { return FVector(X.GetCenter(), Y.GetCenter(), Z.GetCenter()); }
