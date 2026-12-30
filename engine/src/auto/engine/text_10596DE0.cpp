class FVector {
public:
    float X, Y, Z;
};

class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(FVector A, FVector B, FVector C);
    __declspec(dllimport) FPlane Flip() const;
};

class FMatrix {
public:
    float M[4][4];
    __declspec(dllimport) FVector TransformFVector(const FVector& V) const;
};

struct FCachedPlane {
    int Tag;
    FPlane Plane;
    int Pad;
};

struct FCachedVert {
    int Tag;
    FVector Vert;
};

struct FMeshVert {
    FVector Pos;
    char Pad[0x18 - 0x0c];
};

struct FTri {
    char pad0[0x40];
    int V[3];
    char pad1[0x50 - 0x4c];
};

struct FMeshData {
    char pad0[0x64];
    FMeshVert* Verts;
    char pad1[0x104 - 0x68];
    FTri* Tris;
};

struct FActor {
    char pad0[0x28];
    int Flags;
};

struct FCacheObj10596DE0 {
    FActor* Actor;          // 0x00
    FMeshData* Mesh;        // 0x04
    FMatrix LocalToWorld;   // 0x08 (0x40 bytes)
    char pad48[0x88 - 0x48];
    float Det;              // 0x88
    FCachedPlane* Planes;   // 0x8c
    FCachedVert* Verts;     // 0x90

    inline FVector& GetVertRef(int i) {
        FCachedVert* CV = &Verts[i];
        if (!CV->Tag) {
            CV->Tag = Actor->Flags & 1;
            CV->Vert = LocalToWorld.TransformFVector(Mesh->Verts[i].Pos);
        }
        return CV->Vert;
    }

    FPlane* __thiscall GetPlane(int Idx);
};

FPlane* __thiscall FCacheObj10596DE0::GetPlane(int Idx) {
    FCachedPlane* P = &Planes[Idx];
    if (!P->Tag) {
        FTri* Tri = &Mesh->Tris[Idx];
        P->Tag = Actor->Flags & 1;
        P->Plane = FPlane(GetVertRef(Tri->V[2]), GetVertRef(Tri->V[1]), GetVertRef(Tri->V[0]));
        if (Det < 0.0f) {
            P->Plane = P->Plane.Flip();
        }
    }
    return &P->Plane;
}
