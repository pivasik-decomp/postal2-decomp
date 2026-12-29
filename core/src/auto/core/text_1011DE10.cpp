struct Raw8 { int A, B; };
struct FRange : public Raw8 {
    FRange& operator=(const FRange& Other);
};
FRange& FRange::operator=(const FRange& Other) {
    Raw8::operator=(Other);
    return *this;
}
