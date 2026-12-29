struct FCompactIndex {
    int V;
    FCompactIndex& operator=(const FCompactIndex& Other);
};
FCompactIndex& FCompactIndex::operator=(const FCompactIndex& Other) {
    V = Other.V;
    return *this;
}
