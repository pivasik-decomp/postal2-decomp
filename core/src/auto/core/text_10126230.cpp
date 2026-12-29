struct FVector { float X, Y, Z; };
static inline float MinF(float A, float B) { return A <= B ? A : B; }
static inline float MaxF(float A, float B) { return A >= B ? A : B; }
class FRange {
public:
    float Min, Max;
    FRange() {}
    FRange(float A, float B) : Min(A), Max(B) {
        if (Min > Max) { float T = Min; Min = Max; Max = T; }
    }
    FRange operator+(const FRange& R) const { return FRange(Min + R.Min, Max + R.Max); }
    FRange operator-(const FRange& R) const { return FRange(Min - R.Min, Max - R.Max); }
    FRange operator*(const FRange& R) const { return FRange(Min * R.Min, Max * R.Max); }
    FRange operator+(float S) const { return FRange(Min + S, Max + S); }
    FRange operator-(float S) const { return FRange(Min - S, Max - S); }
    FRange operator*(float S) const { return FRange(Min * S, Max * S); }
    FRange operator+=(const FRange& R) { Min += R.Min; Max += R.Max; return *this; }
    FRange operator-=(const FRange& R) { Min -= R.Min; Max -= R.Max; return *this; }
    FRange operator*=(const FRange& R) { Min *= R.Min; Max *= R.Max; return *this; }
    FRange operator/=(const FRange& R) { Min /= R.Min; Max /= R.Max; return *this; }
    FRange operator+=(float S) { Min += S; Max += S; return *this; }
    FRange operator-=(float S) { Min -= S; Max -= S; return *this; }
};
class FRangeVector {
public:
    FRange X, Y, Z;
    FRangeVector() {}
    FRangeVector(const FRange& InX, const FRange& InY, const FRange& InZ) : X(InX), Y(InY), Z(InZ) {}
    FRangeVector operator+(const FRangeVector& RV) const;
    FRangeVector operator-(const FRangeVector& RV) const;
    FRangeVector operator*(const FRangeVector& RV) const;
    FRangeVector operator+(const FVector& V) const;
    FRangeVector operator-(const FVector& V) const;
    FRangeVector operator*(float S) const;
    FRangeVector operator+=(const FRangeVector& RV);
    FRangeVector operator-=(const FRangeVector& RV);
    FRangeVector operator*=(const FRangeVector& RV);
    FRangeVector operator/=(const FRangeVector& RV);
    FRangeVector operator+=(const FVector& V);
    FRangeVector operator-=(const FVector& V);
};
FRangeVector FRangeVector::operator/=(const FRangeVector& RV) { X /= RV.X; Y /= RV.Y; Z /= RV.Z; return *this; }
