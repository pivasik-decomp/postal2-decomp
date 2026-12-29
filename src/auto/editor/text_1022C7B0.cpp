struct Node_C7B0 {
    char Pad[52];
    int iSurf;
    int iBack;
    int iFront;
    int iPlane;
    char Tail[76];
};
struct Model_C7B0 {
    char Pad[88];
    Node_C7B0* Nodes;
};
extern "C" void __cdecl clear_c7b0_thunk(Model_C7B0* M, int* NodeFlags, int* SurfFlags, int iNode);
extern "C" void __cdecl clear_c7b0(Model_C7B0* M, int* NodeFlags, int* SurfFlags, int iNode) {
    do {
        Node_C7B0* N = &M->Nodes[iNode];
        NodeFlags[iNode] = 0;
        SurfFlags[N->iSurf] = 0;
        if (N->iFront != -1) clear_c7b0_thunk(M, NodeFlags, SurfFlags, N->iFront);
        if (N->iBack != -1) clear_c7b0_thunk(M, NodeFlags, SurfFlags, N->iBack);
        iNode = N->iPlane;
    } while (iNode != -1);
}
