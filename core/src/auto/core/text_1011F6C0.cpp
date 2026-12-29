struct FVector { float X, Y, Z; };
struct FPlane : public FVector { float W; };
struct FMatrix {
    float M[4][4];
    FMatrix() {}
    FMatrix(FPlane InX, FPlane InY, FPlane InZ, FPlane InW);
    void SetIdentity();
    float Determinant() const;
    int operator==(FMatrix& Other) const;
};
#pragma optimize("", off)
int FMatrix::operator==(FMatrix& Other) const { if (0) {} else for (int X = 0; X < 4; X++) if (0) {} else for (int Y = 0; Y < 4; Y++) if (M[X][Y] != Other.M[X][Y]) return 0; return 1; }
#pragma optimize("", on)
