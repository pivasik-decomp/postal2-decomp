typedef int UBOOL;
struct FMatrix {
    float M[4][4];
    UBOOL operator==(FMatrix& Other) const;
    UBOOL operator!=(FMatrix& Other) const;
};
#pragma optimize("", off)
UBOOL FMatrix::operator!=(FMatrix& Other) const {
    return !(*this == Other);
}
#pragma optimize("", on)
