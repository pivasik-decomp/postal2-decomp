static inline float MinF(float A, float B) { return A <= B ? A : B; }
static inline float MaxF(float A, float B) { return A >= B ? A : B; }
class FRange {
public:
    float Min, Max;
    FRange() {}
    FRange(float A, float B) : Min(MinF(A, B)), Max(MaxF(A, B)) {}
    FRange operator-() const { return FRange(-Min, -Max); }
    FRange operator*(float S) const { return FRange(Min * S, Max * S); }
    FRange operator/(float S) const { float R = (float)(1.0 / S); return FRange(Min * R, Max * R); }
    FRange operator/=(float S) { float R = (float)(1.0 / S); Min *= R; Max *= R; return *this; }
};
class FRangeVector {
public:
    FRange X, Y, Z;
    FRangeVector() {}
    FRangeVector(const FRange& InX, const FRange& InY, const FRange& InZ) : X(InX), Y(InY), Z(InZ) {}
    FRangeVector operator-() const;
    FRangeVector operator/(float S) const;
    FRangeVector operator/=(float S);
};
FRangeVector FRangeVector::operator/(float S) const { float R = (float)(1.0 / S); return FRangeVector(X * R, Y * R, Z * R); }
