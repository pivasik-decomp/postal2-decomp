class FVector { public: float X, Y, Z; };
class FPlane : public FVector { public: float W; __declspec(dllimport) float PlaneDot(const FVector& P) const; };
struct FState105969E0 { FVector Start, End, Extent, HitNormal; float T0, T1; };
static inline float AbsF(float V) { *(int*)&V &= 0x7fffffff; return V; }
static inline float FBoxPushOut(const FVector& N, const FVector& S) { return AbsF(N.X*S.X) + AbsF(N.Y*S.Y) + AbsF(N.Z*S.Z); }
int __cdecl func_105969E0(const FPlane* Plane, FState105969E0* State) {
    float PushOut = FBoxPushOut(*Plane, State->Extent);
    float D0 = Plane->PlaneDot(State->Start);
    float D1 = Plane->PlaneDot(State->End);
    if (D0 > D1) { float T = (PushOut - D0) / (D1 - D0); if (T > State->T0) { State->T0 = T; State->HitNormal = *(const FVector*)Plane; } }
    else if (D1 > D0) { float T = (PushOut - D0) / (D1 - D0); if (T < State->T1) State->T1 = T; }
    else if (D0 > PushOut && D1 > PushOut) return 0;
    return State->T1 > State->T0;
}
