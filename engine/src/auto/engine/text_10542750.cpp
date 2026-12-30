static inline unsigned short MinU16(unsigned short A, unsigned short B) { return (A <= B) ? A : B; }
static inline unsigned short MaxU16(unsigned short A, unsigned short B) { return (A >= B) ? A : B; }
struct Surf {
    char pad0[0x6e];
    unsigned char NumVertices;
    char pad1[0x7c - 0x6f];
    unsigned short iBaseWedgeIndex;
    char pad2[0x90 - 0x7e];
};
struct Model {
    char pad0[0x58];
    Surf* Surfs;
};
struct Group {
    Model* ModelPtr;
    char pad0[4];
    int NumNodes;
    char pad1[4];
    int* Nodes;
};
struct Section {
    char pad0[4];
    Group* Grp;
    char pad1[0x10 - 8];
    unsigned short MinVertexIndex;
    unsigned short MaxVertexIndex;
    void __thiscall func_10542750(unsigned short* Indices);
};
void Section::func_10542750(unsigned short* Indices) {
    unsigned short* Out = Indices;
    for (int i = 0; i < Grp->NumNodes; i++) {
        Surf* s = &Grp->ModelPtr->Surfs[Grp->Nodes[i]];
        if (s->NumVertices == 0) continue;
        for (int v = 2; v < s->NumVertices; v++) {
            *Out++ = s->iBaseWedgeIndex;
            *Out++ = s->iBaseWedgeIndex + (unsigned short)v;
            *Out++ = s->iBaseWedgeIndex + (unsigned short)(v - 1);
        }
        MinVertexIndex = MinU16(s->iBaseWedgeIndex, MinVertexIndex);
        MaxVertexIndex = MaxU16(s->iBaseWedgeIndex + (unsigned short)(s->NumVertices - 1), MaxVertexIndex);
    }
}
