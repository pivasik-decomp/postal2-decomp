struct FRainbowPtr {
    int V;
    FRainbowPtr& operator=(const FRainbowPtr& Other);
};
FRainbowPtr& FRainbowPtr::operator=(const FRainbowPtr& Other) {
    V = Other.V;
    return *this;
}
