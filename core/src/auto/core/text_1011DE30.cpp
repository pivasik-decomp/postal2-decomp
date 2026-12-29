struct FRangeVectorData { char D[24]; };
struct FRangeVector : public FRangeVectorData {
    FRangeVector& __thiscall operator=(const FRangeVector& Other);
};
FRangeVector& __thiscall FRangeVector::operator=(const FRangeVector& Other) {
    *(FRangeVectorData*)this = *(const FRangeVectorData*)&Other;
    return *this;
}
