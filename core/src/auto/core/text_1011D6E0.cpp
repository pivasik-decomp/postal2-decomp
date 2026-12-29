struct Raw12 { int A, B, C; };
struct FDependency : public Raw12 {
    FDependency& operator=(const FDependency& Other);
};
FDependency& FDependency::operator=(const FDependency& Other) {
    Raw12::operator=(Other);
    return *this;
}
