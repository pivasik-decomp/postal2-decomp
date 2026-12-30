struct FMatrixData {
    float M[4][4];
};

struct FMatrix : FMatrixData {
    FMatrix& operator=(const FMatrix& Other);
};

FMatrix& FMatrix::operator=(const FMatrix& Other) {
    *(FMatrixData*)this = *(const FMatrixData*)&Other;
    return *this;
}
