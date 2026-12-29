struct FName {
    int V;
    FName& operator=(const FName& Other);
};
FName& FName::operator=(const FName& Other) {
    V = Other.V;
    return *this;
}
