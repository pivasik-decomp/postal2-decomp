static inline float AbsF(float A) { return A >= 0.f ? A : -A; }
static inline float MaxF(float A, float B) { return A >= B ? A : B; }
struct FVector { float X, Y, Z; float GetAbsMax() const; };
float FVector::GetAbsMax() const { return MaxF(MaxF(AbsF(X), AbsF(Y)), AbsF(Z)); }
