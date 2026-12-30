// --- repacked from src/auto/engine/text_105D37D0.cpp (0x105D37D0) ---
class FVector { public: float X, Y, Z; };
class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};
struct Node90 {
    FPlane Plane;
    char pad[0x28];
    int iBack;
    int iFront;
    char pad2[0x2f];
    unsigned char NodeFlags;
    char pad3[0x20];
};
struct Model { char pad[0x58]; Node90* Nodes; };
void __cdecl func_105D37D0(Model* M, int iNode, FPlane* Sphere) {
    do {
        Node90* Node = &M->Nodes[iNode];
        Node->NodeFlags &= 0x3f;
        float Dist = Node->Plane.PlaneDot(*Sphere);
        if (Dist < -Sphere->W) {
            Node->NodeFlags |= 0x80;
            iNode = Node->iBack;
        } else if (Dist > Sphere->W) {
            Node->NodeFlags |= 0x40;
            iNode = Node->iFront;
        } else {
            if (Node->iBack != -1)
                func_105D37D0(M, Node->iBack, Sphere);
            iNode = Node->iFront;
        }
    } while (iNode != -1);
}
