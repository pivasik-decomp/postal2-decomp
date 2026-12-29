static inline float appFabs(float F) { return F >= 0.f ? F : -F; }
class FRange { public: float Min, Max; int IsNearlyZero() const { return appFabs(Min) < 0.0001 && appFabs(Max) < 0.0001; } };
class FRangeVector { public: FRange X, Y, Z; int IsNearlyZero() const; };
int FRangeVector::IsNearlyZero() const { return X.IsNearlyZero() && Y.IsNearlyZero() && Z.IsNearlyZero(); }
