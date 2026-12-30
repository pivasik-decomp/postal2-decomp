// --- repacked from src/auto/engine/text_105D3930.cpp (0x105D3930) ---
class FCoords { public: char pad[0x30]; };
class __declspec(dllimport) FPlane {
public:
    float X, Y, Z, W;
    FPlane TransformPlaneByOrtho(const FCoords& Coords) const;
    FPlane Flip() const;
};
struct Node90 { FPlane Plane; char pad[0x80]; };
struct Model { char p0[0x58]; Node90* Nodes; char p1[0x58]; int* Hulls; };
struct Leaf { char p0[0x64]; int iHull; };
struct Obj105D3930 {
    int p00; Model* M; int bTransform; FCoords Coords; char p3c[0x10];
    unsigned int NumPlanes;
    char p50[0x0c]; int Box[6]; char p74[0x0c];
    FPlane Planes[64]; int Flags[64]; int* HullPtr;
    void func_105D3930(Leaf* L);
};
void Obj105D3930::func_105D3930(Leaf* L) {
    HullPtr = &M->Hulls[L->iHull];
    NumPlanes = 0;
    while (HullPtr[NumPlanes] != -1 && NumPlanes < 64) {
        FPlane& P = Planes[NumPlanes];
        P = M->Nodes[HullPtr[NumPlanes] & 0xbfffffff].Plane;
        if (bTransform)
            P = P.TransformPlaneByOrtho(Coords);
        if (HullPtr[NumPlanes] & 0x40000000)
            P = P.Flip();
        Flags[NumPlanes] =
            ((P.X < 0.0f) ? 1 : (P.X > 0.0f) ? 2 : 0) |
            ((P.Y < 0.0f) ? 4 : (P.Y > 0.0f) ? 8 : 0) |
            ((P.Z < 0.0f) ? 16 : (P.Z > 0.0f) ? 32 : 0);
        NumPlanes++;
    }
    int* B = &M->Hulls[L->iHull + NumPlanes + 1];
    Box[0] = B[0]; Box[1] = B[1]; Box[2] = B[2];
    Box[3] = B[3]; Box[4] = B[4]; Box[5] = B[5];
}
