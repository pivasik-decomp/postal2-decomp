struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};

struct FVert {
    int pVertex;
    int iSide;
};

struct FBspNode {
    unsigned char Pad0[0x30];
    int iVertPool;
    int iSurf;
    unsigned char Pad1[0x90 - 0x38];
};

struct FBspSurf {
    int Texture;
    unsigned int PolyFlags;
    int pBase;
    int vNormal;
    unsigned char Pad[0x40 - 0x10];
};

struct UModel {
    unsigned char Pad0[0x58];
    FBspNode* Nodes;
    int NodesNum;
    int NodesMax;
    int NodesPad;
    FVert* Verts;
    int VertsNum;
    int VertsMax;
    int VertsPad;
    FVector* Vectors;
    int VectorsNum;
    int VectorsMax;
    int VectorsPad;
    FVector* Points;
    int PointsNum;
    int PointsMax;
    int PointsPad;
    FBspSurf* Surfs;
};

extern unsigned char GBspFlags[0x10000];
extern void __cdecl appMemzero(void* Dest, int Count);
extern int __cdecl TestCoplanar(const FVector& Base1, const FVector& Normal1, const FVector& Base2, const FVector& Normal2);

void __cdecl MarkCoplanarSurfs(UModel* Model)
{
    try {
        appMemzero(GBspFlags, 0x10000);
        for (int i = 0; i < Model->NodesNum; i++) {
            FBspNode& Node = Model->Nodes[i];
            FBspSurf& Surf = Model->Surfs[Node.iSurf];
            if (Surf.PolyFlags & 0x02000000) {
                FVector Base1 = Model->Points[Model->Verts[Node.iVertPool].pVertex];
                FVector Normal1 = Model->Vectors[Surf.vNormal];
                for (int j = 0; j < Model->NodesNum; j++) {
                    FBspNode& Node2 = Model->Nodes[j];
                    int iSurf2 = Node2.iSurf;
                    FBspSurf& Surf2 = Model->Surfs[iSurf2];
                    FVector Base2 = Model->Points[Model->Verts[Node2.iVertPool].pVertex];
                    FVector Normal2 = Model->Vectors[Surf2.vNormal];
                    if (TestCoplanar(Base1, Normal1, Base2, Normal2) && !(Surf2.PolyFlags & 0x02000000)) {
                        GBspFlags[iSurf2] = 1;
                    }
                }
            }
        }
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
