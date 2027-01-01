/* 105D1A40 */
#include "common.h"

// --- repacked from text_105D1A40.obj (0x105D1FB0) ---
extern "C" const f32 D_10640BC0;

class FVector {
public:
    f32 X, Y, Z;
    FVector() {}
    FVector operator-(const FVector& V) const {
        FVector R;
        R.X = X - V.X;
        R.Y = Y - V.Y;
        R.Z = Z - V.Z;
        return R;
    }
    f32 SizeSquared() const {
        return X * X + Y * Y + Z * Z;
    }
};

class FPlane : public FVector {
public:
    f32 W;
    FPlane() {}
    __declspec(dllimport) f32 PlaneDot(const FVector& P) const;
};

__declspec(dllimport) f64 appSqrt(f64 Value);

struct FBspNode {
    FPlane Plane;
    u8 pad0[0x20];
    s32 iVertPool;
    s32 iSurf;
    s32 iFront;
    s32 iBack;
    s32 iPlane;
    u8 pad1[0x2a];
    u8 NumVertices;
    u8 pad2[0x21];
};

struct FBspSurf {
    u8 pad0[0x08];
    s32 pBase;
    u8 pad1[0x34];
};

struct FVert {
    s32 pVertex;
    s32 iSide;
};

struct UModel {
    u8 pad0[0x58];
    FBspNode* Nodes;
    u8 pad1[0x0c];
    FVert* Verts;
    u8 pad2[0x1c];
    FVector* Points;
    u8 pad3[0x0c];
    FBspSurf* Surfs;
};

static inline void CheckVert(UModel* Model, s32 pV, const FVector& Location, FVector& OutNearest, f32& MaxDist, f32& BestDist, s32& OutVertIndex) {
    f32 DSq = (Model->Points[pV] - Location).SizeSquared();
    if (DSq < MaxDist * MaxDist) {
        OutVertIndex = pV;
        MaxDist = (f32)appSqrt(DSq);
        OutNearest = Model->Points[pV];
        BestDist = MaxDist;
    }
}

extern "C" f32 func_105D1FB0(UModel* Model, const FVector& Location, FVector& OutNearest, f32 MaxDist, s32 iNode, s32& OutVertIndex) {
    f32 BestDist = -1.f;
    while (iNode != -1) {
        FBspNode* Node = &Model->Nodes[iNode];
        s32 iFront = Node->iFront;
        f32 Dist = Node->Plane.PlaneDot(Location);
        if (Dist >= -MaxDist && Node->iBack != -1) {
            f32 SubDist = func_105D1FB0(Model, Location, OutNearest, MaxDist, Node->iBack, OutVertIndex);
            if (SubDist >= 0.f) {
                BestDist = SubDist;
                MaxDist = SubDist;
            }
        }
        if (Dist > -MaxDist && Dist <= MaxDist) {
            s32 CurNode = iNode;
            while (CurNode != -1) {
                FBspNode* CNode = &Model->Nodes[CurNode];
                CheckVert(Model, Model->Surfs[CNode->iSurf].pBase, Location, OutNearest, MaxDist, BestDist, OutVertIndex);
                FVert* Pool = &Model->Verts[CNode->iVertPool];
                for (u8 i = 0; i < CNode->NumVertices; ++i) {
                    CheckVert(Model, Pool[i].pVertex, Location, OutNearest, MaxDist, BestDist, OutVertIndex);
                }
                CurNode = CNode->iPlane;
            }
        }
        if (Dist > MaxDist)
            break;
        iNode = iFront;
    }
    return BestDist;
}

// --- repacked from Worker 4 tcc Wave 51 (0x105D1E90) ---
namespace w51_105D1E90 {
struct Vec { float X, Y, Z; };
extern int GVal;
unsigned char __cdecl helper(int, Vec, Vec, int);
struct S {
    unsigned char p0[0x58];
    int Val;
    int Count;
    unsigned char p1[0x108 - 0x60];
    unsigned char Flag;
    int fn(Vec, Vec);
};
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
int S::fn(Vec A, Vec B) {
    try {
        GVal = Val;
        if (Count) {
            return helper(0, A, B, Flag);
        }
        return *(int*)&Flag;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_105D1E90");
        throw;
    }
}
}
