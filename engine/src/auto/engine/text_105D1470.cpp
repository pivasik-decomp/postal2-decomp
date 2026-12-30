// --- repacked from src/auto/engine/text_105D16E0.cpp (0x105D16E0) ---
extern "C" const float D_1067EDB8;
extern "C" const float D_10673F98;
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
struct Obj105D16E0 {
    char p00[0x3c]; FVector Extent; char p48[0x08]; FVector HitNormal;
    char p5c[0x1c]; float T0; float T1; char p80[0x584 - 0x80];
    FVector End; FVector Start;
    int func_105D16E0(const FPlane& Plane, int Item);
};
int Obj105D16E0::func_105D16E0(const FPlane& Plane, int Item) {
    float Push = Extent.BoxPushOut(Plane);
    float d0 = Plane.PlaneDot(Start);
    float d1 = Plane.PlaneDot(End);
    float Num = d0 - Push;
    if (d0 > d1 && Num >= -Push && Num < 0.0f)
        Num = 0.0f;
    float Denom = d0 - d1;
    float t = Num / Denom;
    if (Denom < D_1067EDB8) {
        if (t < T1) T1 = t;
        return T1 > T0;
    } else if (Denom > D_10673F98) {
        if (t > T0) { T0 = t; HitNormal = Plane; }
        return T1 > T0;
    } else {
        if (d0 > Push && d1 > Push) return 0;
        return T1 > T0;
    }
}
