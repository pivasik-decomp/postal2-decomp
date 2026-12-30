extern "C" int D_10640BC0;
extern "C" double D_1067EDC0;

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

class FVector {
public:
    float X, Y, Z;
};

class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) float PlaneDot(const FVector& P) const;
};

struct FBspNode {
    FPlane Plane;
    char pad10[0x28];
    int iBack;
    int iFront;
    int iPlane;
    char pad44[0x4c];
};

struct UModel {
    char pad0[0x58];
    FBspNode* Nodes;
};

static inline float AbsF(float V) {
    float R = V;
    *(int*)&R &= 0x7fffffff;
    return R;
}

void __cdecl func_105D11F0(UModel* Model, int iNode, FVector Origin, FVector Extent, FVector Dir, FArray* OutNodes) {
    if (iNode == -1) return;
    FBspNode* Node = &Model->Nodes[iNode];
    float PushX = Node->Plane.X * Extent.X;
    float PushY = Node->Plane.Y * Extent.Y;
    float PushZ = Node->Plane.Z * Extent.Z;
    float Push = AbsF(PushX) + AbsF(PushY) + AbsF(PushZ);
    float Dist = Node->Plane.PlaneDot(Origin);
    if (Dist > Push) {
        func_105D11F0(Model, Node->iFront, Origin, Extent, Dir, OutNodes);
    } else if (Dist < -Push) {
        func_105D11F0(Model, Node->iBack, Origin, Extent, Dir, OutNodes);
    } else {
        FVector Normal = *(FVector*)&Node->Plane;
        float Dot = Dir.Y * Normal.Y + Dir.X * Normal.X + Dir.Z * Normal.Z;
        if (Dot < D_1067EDC0) {
            int Cur = iNode;
            while (Cur != -1) {
                int Idx = OutNodes->Add(1, 4);
                ((int*)OutNodes->Data)[Idx] = Cur;
                Cur = Model->Nodes[Cur].iPlane;
            }
        }
        func_105D11F0(Model, Node->iFront, Origin, Extent, Dir, OutNodes);
        func_105D11F0(Model, Node->iBack, Origin, Extent, Dir, OutNodes);
    }
}
