static inline float appFabs(float F) { return F >= 0.f ? F : -F; }
struct FVector { float X, Y, Z; int IsNearlyZero() const; };
int FVector::IsNearlyZero() const { return appFabs(X) < 0.0001 && appFabs(Y) < 0.0001 && appFabs(Z) < 0.0001; }
