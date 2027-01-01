/* 104F7890 */
#include "common.h"

// --- repacked from text_104F7890.obj (0x104F7E30) ---
extern "C" const f32 D_10640BC0;

class FVector {
public:
    f32 X, Y, Z;
    FVector() {}
};

class FPlane : public FVector {
public:
    f32 W;
    FPlane() {}
    __declspec(dllimport) f32 PlaneDot(const FVector& P) const;
};

struct FBspNode {
    FPlane Plane;
    u8 pad0[0x28];
    s32 iFront;
    s32 iBack;
    u8 pad1[0x30];
    s32 iLeaf[2];
    u8 pad2[0x18];
};

struct UModel {
    u8 pad0[0x58];
    FBspNode* Nodes;
};

struct TLeafArray {
    void __thiscall func_104F7820(s32* iLeaf);
};

static inline f32 AbsF(f32 A) {
    *(u32*)&A &= 0x7fffffff;
    return A;
}

static inline f32 FBoxPushOut(const FVector& Normal, const FVector& Size) {
    return AbsF(Normal.X * Size.X) + AbsF(Normal.Y * Size.Y) + AbsF(Normal.Z * Size.Z);
}

extern "C" void func_104F7E30(UModel* Model, s32 iNode, FVector Location, FVector Extent, TLeafArray& Leaves) {
    FBspNode& Node = Model->Nodes[iNode];
    f32 PushOut = FBoxPushOut(Node.Plane, Extent);
    f32 Dist = Node.Plane.PlaneDot(Location);
    if (Dist < PushOut) {
        if (Node.iFront != -1) {
            func_104F7E30(Model, Node.iFront, Location, Extent, Leaves);
        } else if (Node.iLeaf[0] != -1) {
            Leaves.func_104F7820(&Node.iLeaf[0]);
        }
    }
    if (Dist > -PushOut) {
        if (Node.iBack != -1) {
            func_104F7E30(Model, Node.iBack, Location, Extent, Leaves);
        } else if (Node.iLeaf[1] != -1) {
            Leaves.func_104F7820(&Node.iLeaf[1]);
        }
    }
}
