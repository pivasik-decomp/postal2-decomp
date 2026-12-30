class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector SafeNormal() const;
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-() const { return FVector(-X, -Y, -Z); }
    FVector& operator+=(const FVector& V) { X += V.X; Y += V.Y; Z += V.Z; return *this; }
};
struct FQuadNormals { FVector N0, N1; };
struct TerrainObj {
    unsigned char pad0[0x1188];
    unsigned int bInverted;
    unsigned char pad1[0x11b4 - 0x118c];
    int HeightmapX;
    unsigned char pad2[0x11c8 - 0x11b8];
    FQuadNormals* FaceNormals;
    FVector __thiscall func_105BB3E0(int X, int Y);
};
static __forceinline FVector SumQuad(const FQuadNormals& Q) { return Q.N0 + Q.N1; }
static __forceinline FVector SumQuadR(const FQuadNormals& Q) { return Q.N1 + Q.N0; }
FVector TerrainObj::func_105BB3E0(int X, int Y) {
    FVector Normal;
    int QuadIdx = Y * HeightmapX + X;
    Normal = SumQuad(FaceNormals[QuadIdx]);
    if (X > 0) Normal += SumQuad(FaceNormals[QuadIdx - 1]);
    if (Y > 0) {
        int PrevIdx = (Y - 1) * HeightmapX + X;
        Normal += SumQuad(FaceNormals[PrevIdx]);
        if (X > 0) Normal += FaceNormals[PrevIdx - 1].N1 + FaceNormals[PrevIdx - 1].N0;
    }
    return (bInverted & 1) ? -Normal.SafeNormal() : Normal.SafeNormal();
}
