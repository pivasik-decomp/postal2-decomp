struct Raw12 { int A, B, C; };
struct FMemMark : public Raw12 {
    FMemMark& operator=(const FMemMark& Other);
};
FMemMark& FMemMark::operator=(const FMemMark& Other) {
    Raw12::operator=(Other);
    return *this;
}
