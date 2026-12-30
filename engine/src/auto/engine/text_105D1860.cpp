extern const float D_1066F984;

class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    inline FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
    __declspec(dllimport) FVector operator*(float Scale) const;
};

class FPlane : public FVector {
public:
    float W;
    __declspec(dllimport) float PlaneDot(const FVector& P) const;
};

struct FCheckResult {
    int pad0;           // 0x00
    int Field4;         // 0x04
    FVector Location;   // 0x08
    FVector Normal;     // 0x14
    int Field20;        // 0x20
    float Time;         // 0x24
    int Item;           // 0x28
};

static inline float AbsF(float V) {
    *(int*)&V &= 0x7fffffff;
    return V;
}

static inline float FBoxPushOut(const FVector& N, const FVector& S) {
    return AbsF(N.X * S.X) + AbsF(N.Y * S.Y) + AbsF(N.Z * S.Z);
}

class FObj105D1860 {
public:
    FCheckResult* Hit;      // 0x00
    int Field4;             // 0x04
    int Field8;             // 0x08
    char padC[0x3c - 0x0c];
    FVector Extent;         // 0x3c
    char pad48[0x584 - 0x48];
    FVector Start;          // 0x584
    float BestDist;         // 0x590

    int __thiscall Check(const FPlane* Plane, int Item);
};

int __thiscall FObj105D1860::Check(const FPlane* Plane, int Item) {
    float PushOut = FBoxPushOut(*Plane, Extent);
    float Dist = Plane->PlaneDot(Start);
    if (Dist > 0.0f && Dist < BestDist && Dist < PushOut) {
        FVector Scaled(Plane->X * D_1066F984, Plane->Y * D_1066F984, Plane->Z * D_1066F984);
        BestDist = Dist;
        Hit->Location = Start + Scaled * (PushOut - Dist);
        Hit->Normal = *(const FVector*)Plane;
        Hit->Field4 = Field8;
        Hit->Field20 = Field4;
        Hit->Item = Item;
        Hit->Time = 0.0f;
    }
    return PushOut > Dist;
}
