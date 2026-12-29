struct Raw16 { int A, B, C, D; };
struct FPlane : public Raw16 {
    FPlane& operator=(const FPlane& Other);
};
FPlane& FPlane::operator=(const FPlane& Other) {
    Raw16::operator=(Other);
    return *this;
}
