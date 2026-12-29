struct Raw16 { int A, B, C, D; };
struct FGuid : public Raw16 {
    FGuid& operator=(const FGuid& Other);
};
FGuid& FGuid::operator=(const FGuid& Other) {
    Raw16::operator=(Other);
    return *this;
}
