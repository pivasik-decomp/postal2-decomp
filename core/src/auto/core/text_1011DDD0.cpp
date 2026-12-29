struct Raw16 { int A, B, C, D; };
struct FQuat : public Raw16 {
    FQuat& operator=(const FQuat& Other);
};
FQuat& FQuat::operator=(const FQuat& Other) {
    Raw16::operator=(Other);
    return *this;
}
