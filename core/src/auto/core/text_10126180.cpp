struct FVector { float X, Y, Z; };
static inline float MinF(float A, float B) { return A <= B ? A : B; }
static inline float MaxF(float A, float B) { return A >= B ? A : B; }
class FRange {
public:
    float Min, Max;
    FRange() {}
    FRange(float A, float B);
    FRange operator-() const;
    FRange operator+(const FRange& R) const;
    FRange operator-(const FRange& R) const;
    FRange operator*(const FRange& R) const;
    FRange operator+(float S) const;
    FRange operator-(float S) const;
    FRange operator*(float S) const;
    FRange operator+=(const FRange& R);
    FRange operator-=(const FRange& R);
    FRange operator*=(const FRange& R);
    FRange operator/=(const FRange& R);
    FRange operator+=(float S);
    FRange operator-=(float S);
    FRange operator*=(float S);
    int operator==(const FRange& R) const;
    int operator!=(const FRange& R) const;
};
class FRangeVector {
public:
    FRange X, Y, Z;
    FRangeVector(FVector V);
};
FRange FRange::operator/=(const FRange& R) { Min/=R.Min; Max/=R.Max; return *this; }
