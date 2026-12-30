extern const float D_106512C0;
class FVector { public: float X, Y, Z; };
class FPlane : public FVector { public: float W; __declspec(dllimport) float PlaneDot(const FVector& P) const; };
struct FState10596900 { FVector Start, Extent, HitNormal; float BestDist; };
static inline float AbsF(float V) { *(int*)&V &= 0x7fffffff; return V; }
static inline float FBoxPushOut(const FVector& N, const FVector& S) { return AbsF(N.X*S.X) + AbsF(N.Y*S.Y) + AbsF(N.Z*S.Z); }

int __cdecl func_10596900(const FPlane* Plane, FState10596900* State) {
    float PushOut = FBoxPushOut(*Plane, State->Extent);
    float Dist = PushOut - Plane->PlaneDot(State->Start);
    if (Dist < State->BestDist) { State->HitNormal = *(const FVector*)Plane; State->BestDist = Dist; }
    return Dist > D_106512C0;
}
