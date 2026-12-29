struct FUnknown {
    FUnknown& operator=(const FUnknown& Other);
};
FUnknown& FUnknown::operator=(const FUnknown& Other) {
    return *this;
}
