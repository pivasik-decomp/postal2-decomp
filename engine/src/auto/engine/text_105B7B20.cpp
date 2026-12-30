// --- repacked from src/auto/engine/text_105B80E0.cpp (0x105B80E0) ---
class FVector { public: float X, Y, Z; };
class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};
int __cdecl func_105B80E0(const FVector& P, const FPlane* Planes) {
    int Mask = 0;
    if (Planes[0].PlaneDot(P) <= 0.0f) Mask |= 1;
    if (Planes[1].PlaneDot(P) <= 0.0f) Mask |= 2;
    if (Planes[2].PlaneDot(P) <= 0.0f) Mask |= 4;
    if (Planes[3].PlaneDot(P) <= 0.0f) Mask |= 8;
    if (Planes[4].PlaneDot(P) <= 0.0f) Mask |= 16;
    if (Planes[5].PlaneDot(P) <= 0.0f) Mask |= 32;
    return Mask;
}
