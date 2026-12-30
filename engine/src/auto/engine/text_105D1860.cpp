extern "C" const float D_1066F984;
inline float AbsF(float F) { *(int*)&F &= 0x7fffffff; return F; }
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector operator*(float Scale) const;
    float BoxPushOut(const FVector& Normal) const {
        return AbsF(Normal.X * X) + AbsF(Normal.Y * Y) + AbsF(Normal.Z * Z);
    }
};
class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};
struct HitResult {
    int p00;
    int Actor;
    FVector Location;
    FVector Normal;
    int Material;
    int Primitive;
    int Item;
};
struct Obj105D1860 {
    HitResult* Hit;
    int Material;
    int Actor;
    char p0c[0x30];
    FVector Extent;
    char p48[0x584 - 0x48];
    FVector Start;
    float BestDist;
    int func_105D1860(const FPlane& Plane, int Item);
};
int Obj105D1860::func_105D1860(const FPlane& Plane, int Item) {
    float Push = Extent.BoxPushOut(Plane);
    float Dist = Plane.PlaneDot(Start);
    if (Dist > 0.0f && Dist < BestDist && Dist < Push) {
        BestDist = Dist;
        FVector Scaled;
        Scaled.X = Plane.X * D_1066F984;
        Scaled.Y = Plane.Y * D_1066F984;
        Scaled.Z = Plane.Z * D_1066F984;
        FVector Offset = Scaled * (Push - Dist);
        Hit->Location.X = Start.X + Offset.X;
        Hit->Location.Y = Start.Y + Offset.Y;
        Hit->Location.Z = Start.Z + Offset.Z;
        Hit->Normal = Plane;
        Hit->Actor = Actor;
        Hit->Material = Material;
        Hit->Item = Item;
        Hit->Primitive = 0;
    }
    return Dist < Push;
}
