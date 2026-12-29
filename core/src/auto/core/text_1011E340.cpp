struct Raw12 { int A, B, C; };
struct FVector : public Raw12 {
    FVector& operator=(const FVector& Other);
};
FVector& FVector::operator=(const FVector& Other) {
    Raw12::operator=(Other);
    return *this;
}
