struct Raw12 { int A, B, C; };
struct FRotator : public Raw12 {
    FRotator& operator=(const FRotator& Other);
};
FRotator& FRotator::operator=(const FRotator& Other) {
    Raw12::operator=(Other);
    return *this;
}
