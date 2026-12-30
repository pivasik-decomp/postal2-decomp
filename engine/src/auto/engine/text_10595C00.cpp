extern "C" float __cdecl fabsf(float);
#pragma intrinsic(fabsf)

class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator*(float Scale) const;
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
};

class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};

class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x2c];
    void* Material;
};

class __declspec(dllimport) UClass {
public:
    UObject* GetDefaultObject();
};

extern "C" {
    extern UClass D_107DD6C8;
    UObject* __cdecl func_103DAF00(UObject* Obj);
    int __cdecl func_105940E0(void* A, FPlane* Surf, unsigned short iSurf, void* Info);
}

struct FBox {
    FVector Min;
    FVector Max;
    unsigned int IsValid;
};

struct FBspNode {
    int iSurf;
    int iCollisionBound;
    int iChild[2];
    FBox Bound;
};

struct FBspSurf {
    FPlane Plane;
    unsigned char pad[0x4c - 0x10];
    int iMaterial;
};

struct FModel {
    unsigned char pad0[0xf8];
    void*** Materials;
    unsigned char pad1[0x104 - 0xfc];
    FBspSurf* Surfs;
    unsigned char pad2[0x110 - 0x108];
    FBspNode* Nodes;
};

struct FCheckResult {
    unsigned char pad0[0x08];
    FVector Location;
    FVector Normal;
    unsigned char pad1[0x28 - 0x20];
    int Item;
    void* Material;
};

struct FLocalHit {
    FVector Start;
    FVector End;
    FVector Normal;
    float Time;
};

struct FLevelBase {
    virtual void pad00() = 0; virtual void pad04() = 0; virtual void pad08() = 0; virtual void pad0c() = 0;
    virtual void pad10() = 0; virtual void pad14() = 0; virtual void pad18() = 0; virtual void pad1c() = 0;
    virtual void pad20() = 0; virtual void pad24() = 0; virtual void pad28() = 0; virtual void pad2c() = 0;
    virtual void pad30() = 0; virtual void pad34() = 0; virtual void pad38() = 0; virtual void pad3c() = 0;
    virtual void pad40() = 0; virtual void pad44() = 0; virtual void pad48() = 0; virtual void pad4c() = 0;
    virtual void pad50() = 0; virtual void pad54() = 0; virtual void pad58() = 0; virtual void pad5c() = 0;
    virtual void pad60() = 0; virtual void pad64() = 0; virtual void pad68() = 0; virtual void pad6c() = 0;
    virtual void pad70() = 0; virtual void pad74() = 0; virtual void pad78() = 0; virtual void pad7c() = 0;
    virtual void pad80() = 0; virtual void pad84() = 0; virtual void pad88() = 0; virtual void pad8c() = 0;
    virtual void pad90() = 0; virtual void pad94() = 0;
    virtual void* GetMaterial(int Idx);
};

static __forceinline float Abs(float F) {
    int i = *(int*)&F & 0x7fffffff;
    return *(float*)&i;
}

class FBoxLineCheck {
public:
    FCheckResult* Hit;
    FLevelBase* Level;
    FModel* Model;
    FVector Start;
    FVector End;
    FVector Location;
    FVector Extent;
    float BestTime;
    unsigned char pad[0x04];
    void* Extra;

    int __thiscall func_10595C00(int iNode);
};

int FBoxLineCheck::func_10595C00(int iNode) {
    int Result = 0;
    while (iNode != -1) {
        FBspNode* Node = &Model->Nodes[iNode];
        FBspSurf* Surf = &Model->Surfs[Node->iSurf];
        FBox Box = Node->Bound;
        if (!(Location.X >= Box.Min.X - Extent.X && Location.X <= Box.Max.X + Extent.X &&
              Location.Y >= Box.Min.Y - Extent.Y && Location.Y <= Box.Max.Y + Extent.Y &&
              Location.Z >= Box.Min.Z - Extent.Z && Location.Z <= Box.Max.Z + Extent.Z)) {
            break;
        }
        float Dist = Surf->Plane.PlaneDot(Location);
        float PushOut = Abs(Extent.Y * Surf->Plane.Y)
                      + Abs(Extent.X * Surf->Plane.X)
                      + Abs(Extent.Z * Surf->Plane.Z);
        if (Dist <= -PushOut) {
            iNode = Node->iChild[0];
        } else if (Dist >= PushOut) {
            iNode = Node->iChild[1];
        } else {
            int Side = (Dist > 0.0f) ? 1 : 0;
            if (func_10595C00(Node->iChild[Side]) || func_10595C00(Node->iCollisionBound)) {
                Result = 1;
            }
            FVector S = Start;
            FVector E = End;
            FVector N = Hit->Normal;
            float T = BestTime;
            FLocalHit Info;
            Info.Start = S;
            Info.End = E;
            Info.Normal = N;
            Info.Time = T;
            if (func_105940E0(Extra, &Surf->Plane, (unsigned short)Node->iSurf, &Info)) {
                Hit->Location = Start + Info.Normal * Info.Time;
                Hit->Normal = Info.Normal;
                Hit->Item = Node->iSurf;
                int MatIdx = Surf->iMaterial;
                void* Mat = Level->GetMaterial(MatIdx);
                if (!Mat) {
                    Mat = Model->Materials[MatIdx * 3];
                    if (!Mat) {
                        Mat = func_103DAF00(D_107DD6C8.GetDefaultObject())->Material;
                    }
                }
                Hit->Material = Mat;
                Result = 1;
                BestTime = Info.Time;
            }
            iNode = Node->iChild[1 - Side];
        }
    }
    return Result;
}
