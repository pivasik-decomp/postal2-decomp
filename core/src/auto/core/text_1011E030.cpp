struct Raw20 { int A, B, C, D, E; };
struct FScale : public Raw20 {
    FScale& operator=(const FScale& Other);
};
FScale& FScale::operator=(const FScale& Other) {
    Raw20::operator=(Other);
    return *this;
}
