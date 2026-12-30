extern const float D_106512C0;
extern const float D_106512F0;

class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector operator^(const FVector& V) const;
    __declspec(dllimport) FVector UnsafeNormal() const;
};

class FPlane : public FVector {
public:
    float W;
    __declspec(dllimport) FPlane(FVector InBase, const FVector& InNormal);
    __declspec(dllimport) float PlaneDot(const FVector& P) const;
};

struct FState10593E20 {
    FVector Start;      // 0x00
    FVector Extent;     // 0x0c
    FVector HitNormal;  // 0x18
    float BestDist;     // 0x24
};

static inline float AbsF(float V) {
    *(int*)&V &= 0x7fffffff;
    return V;
}

static inline float FBoxPushOut(const FVector& N, const FVector& S) {
    return AbsF(N.X * S.X) + AbsF(N.Y * S.Y) + AbsF(N.Z * S.Z);
}

static inline int CheckPlane(const FPlane& Plane, FState10593E20* State) {
    float Dist = FBoxPushOut(Plane, State->Extent) - Plane.PlaneDot(State->Start);
    if (Dist < State->BestDist) {
        State->HitNormal = Plane;
        State->BestDist = Dist;
    }
    return Dist > D_106512C0;
}

int __cdecl func_10593E20(FVector Base, FVector EdgeA, FVector Dir, FVector EdgeB, FState10593E20* State) {
    FVector Normal = (EdgeB ^ EdgeA).UnsafeNormal();
    if (Dir.X * Normal.X + Dir.Y * Normal.Y + Dir.Z * Normal.Z < 0.0f) {
        Normal.X *= D_106512F0;
        Normal.Y *= D_106512F0;
        Normal.Z *= D_106512F0;
    }
    return CheckPlane(FPlane(Base, Normal), State) != 0;
}
