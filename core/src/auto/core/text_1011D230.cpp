struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    TArrayBase& operator=(const TArrayBase& Other);
};
struct TMapBase {
    TArrayBase Pairs;
    int* Hash;
    int HashCount;
    void Rehash();
    TMapBase& operator=(const TMapBase& Other);
};
TMapBase& TMapBase::operator=(const TMapBase& Other) {
    Pairs = Other.Pairs;
    HashCount = Other.HashCount;
    Rehash();
    return *this;
}
