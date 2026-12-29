static inline float MinF(float A, float B) { return A <= B ? A : B; }
static inline float MaxF(float A, float B) { return A >= B ? A : B; }
class FRange {
public:
    float Min, Max;
    FRange() {}
    FRange(float A, float B) : Min(MinF(A, B)), Max(MaxF(A, B)) {}
    FRange operator-() const;
    FRange operator+(const FRange& R) const;
    FRange operator-(const FRange& R) const;
    FRange operator*(const FRange& R) const;
    FRange operator+(float S) const;
    FRange operator-(float S) const;
    FRange operator*(float S) const;
};
FRange FRange::operator-(const FRange& R) const { return FRange(Min-R.Min, Max-R.Max); }
