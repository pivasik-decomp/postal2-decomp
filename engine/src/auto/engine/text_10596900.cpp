extern "C" const float D_106512C0;
inline float AbsF(float F) { *(int*)&F &= 0x7fffffff; return F; }
class FVector {
public:
    float X, Y, Z;
    float BoxPushOut(const FVector& Normal) const {
        return AbsF(Normal.X * X) + AbsF(Normal.Y * Y) + AbsF(Normal.Z * Z);
    }
};
class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};
struct BoxInfo { FVector Origin; FVector Extent; FVector BestNormal; float BestDist; };
int __cdecl func_10596900(const FPlane& Plane, BoxInfo& Box) {
    float Dist = Box.Extent.BoxPushOut(Plane) - Plane.PlaneDot(Box.Origin);
    if (Dist < Box.BestDist) {
        Box.BestNormal = Plane;
        Box.BestDist = Dist;
    }
    return Dist > D_106512C0;
}
