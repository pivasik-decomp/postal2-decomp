/* 1050F6F0 */
#include "common.h"

// --- repacked from text_1050F6F0.obj (0x1050FAD0) ---
class FVector {
public:
    f32 X, Y, Z;
    FVector() : X(0.f), Y(0.f), Z(0.f) {}
    FVector(f32 x, f32 y, f32 z) : X(x), Y(y), Z(z) {}
    __declspec(dllimport) FVector operator/=(f32 Scale);
    FVector operator+=(const FVector& V) {
        X += V.X; Y += V.Y; Z += V.Z;
        return *this;
    }
};

struct FPolyEntry {
    u8 pad0[0x30];
    FVector Vertex[16];
    u8 pad1[0x10];
    s32 NumVertices;
    u8 pad2[0x44];
};

struct FPolysData {
    u8 pad0[0x28];
    FPolyEntry* Data;
    s32 Num;
};

struct FPolys {
    u8 pad0[0x54];
    FPolysData* Element;
};

struct C_1050FAD0 {
    u8 pad0[0x158];
    FPolys* Polys;

    FVector func_1050FAD0();
};

FVector C_1050FAD0::func_1050FAD0() {
    FVector Total(0.f, 0.f, 0.f);
    for (s32 i = 0; i < Polys->Element->Num; i++) {
        FPolyEntry* Poly = &Polys->Element->Data[i];
        FVector PolyCenter(0.f, 0.f, 0.f);
        for (s32 j = 0; j < Poly->NumVertices; j++) {
            PolyCenter += Poly->Vertex[j];
        }
        PolyCenter /= (f32)Poly->NumVertices;
        Total += PolyCenter;
    }
    Total /= (f32)Polys->Element->Num;
    return Total;
}
