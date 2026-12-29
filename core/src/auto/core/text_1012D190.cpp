static inline float MaxF(float A, float B) { return A >= B ? A : B; }
struct FVector { float X, Y, Z; float GetMax() const; };
float FVector::GetMax() const { return MaxF(MaxF(X, Y), Z); }
