struct FMalloc {
    FMalloc& operator=(const FMalloc& Other);
};
FMalloc& FMalloc::operator=(const FMalloc& Other) {
    return *this;
}
