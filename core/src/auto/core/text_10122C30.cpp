static inline float MinF(float A, float B) { return A <= B ? A : B; }
static inline float MaxF(float A, float B) { return A >= B ? A : B; }
class FRange { public: float Min, Max; FRange() {} FRange(float A, float B) : Min(MinF(A, B)), Max(MaxF(A, B)) {} FRange operator/(float S) const; };
FRange FRange::operator/(float S) const { float R = (float)(1.0 / S); return FRange(Min * R, Max * R); }
