struct Raw16 { int A, B, C, D; };
struct FMemStack : public Raw16 {
    FMemStack& operator=(const FMemStack& Other);
};
FMemStack& FMemStack::operator=(const FMemStack& Other) {
    Raw16::operator=(Other);
    return *this;
}
