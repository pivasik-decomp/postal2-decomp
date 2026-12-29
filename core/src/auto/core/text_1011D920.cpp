struct Raw8 { int A, B; };
struct FLabelEntry : public Raw8 {
    FLabelEntry& operator=(const FLabelEntry& Other);
};
FLabelEntry& FLabelEntry::operator=(const FLabelEntry& Other) {
    Raw8::operator=(Other);
    return *this;
}
