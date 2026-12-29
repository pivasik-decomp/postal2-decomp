struct Raw12 { int A, B, C; };
struct FArray : public Raw12 {
    FArray& operator=(const FArray& Other);
};
FArray& FArray::operator=(const FArray& Other) {
    Raw12::operator=(Other);
    return *this;
}
