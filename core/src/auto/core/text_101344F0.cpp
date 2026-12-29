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
void FMatrix::SetIdentity() { M[0][0] = 1; M[0][1] = 0; M[0][2] = 0; M[0][3] = 0; M[1][0] = 0; M[1][1] = 1; M[1][2] = 0; M[1][3] = 0; M[2][0] = 0; M[2][1] = 0; M[2][2] = 1; M[2][3] = 0; M[3][0] = 0; M[3][1] = 0; M[3][2] = 0; M[3][3] = 1; }
#pragma optimize("", on)
