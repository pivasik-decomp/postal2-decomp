struct Raw8 { int A, B; };
struct FBitWriterMark : public Raw8 {
    FBitWriterMark& operator=(const FBitWriterMark& Other);
};
FBitWriterMark& FBitWriterMark::operator=(const FBitWriterMark& Other) {
    Raw8::operator=(Other);
    return *this;
}
