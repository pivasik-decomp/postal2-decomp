struct FBspNode {
    char pad1[0x38];
    int iBack;
    int iFront;
    int iPlane;
    char pad2[0x4C];
};
struct UModel {
    char pad[0x58];
    FBspNode* Nodes;
};
struct FStats {
    int f00, f04, MaxDepth, f0C, Branches, Coplanars, FrontOnly, BackOnly, Leaves, FrontLeaves, BackLeaves, Nodes;
};
extern "C" void __cdecl D_10202126(UModel* Model, int iNode, FStats* Stats, int IsFront, int Depth);
extern "C" void __cdecl func_10228D00(UModel* Model, int iNode, FStats* Stats, int IsFront, int Depth) {
    FBspNode* Node = &Model->Nodes[iNode];
    Stats->Nodes++;
    if (Depth > Stats->MaxDepth) Stats->MaxDepth = Depth;
    if (Node->iFront == -1 && Node->iBack == -1) { if (Depth > 0) { if (IsFront == 1) Stats->FrontLeaves++; else if (IsFront == 0) Stats->BackLeaves++; } Stats->Leaves++; } else if (Node->iBack == -1) { Stats->FrontOnly++; D_10202126(Model, Node->iFront, Stats, 1, Depth + 1); } else if (Node->iFront == -1) { Stats->BackOnly++; D_10202126(Model, Node->iBack, Stats, 0, Depth + 1); } else { Stats->Branches++; D_10202126(Model, Node->iFront, Stats, 1, Depth + 1); D_10202126(Model, Node->iBack, Stats, 0, Depth + 1); }
    int iPlane = Node->iPlane;
    while (iPlane != -1) {
        Stats->Coplanars++;
        iPlane = Model->Nodes[iPlane].iPlane;
    }
}
