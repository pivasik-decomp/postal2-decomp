inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct TMapBase : public FArray {
    struct TPair {
        int HashNext;
        unsigned short Key;
        unsigned short Value;
        TPair(const unsigned short& k, const unsigned short& v) : Key(k), Value(v) {}
    };
    int* Hash;
    int HashCount;
    void Rehash();
    unsigned short& Add(const unsigned short& InKey, const unsigned short& InValue);
    unsigned short& Set(const unsigned short& InKey, const unsigned short& InValue);
};
unsigned short& TMapBase::Set(const unsigned short& InKey, const unsigned short& InValue) {
    for (int i = Hash[InKey & (HashCount - 1)]; i != -1; i = ((TPair*)Data)[i].HashNext) {
        if (((TPair*)Data)[i].Key == InKey) {
            ((TPair*)Data)[i].Value = InValue;
            return ((TPair*)Data)[i].Value;
        }
    }
    int i = FArray::Add(1, sizeof(TPair));
    TPair* Pair = new((TPair*)Data + i) TPair(InKey, InValue);
    int iHash = Pair->Key & (HashCount - 1);
    Pair->HashNext = Hash[iHash];
    Hash[iHash] = ArrayNum - 1;
    if (HashCount * 2 + 8 < ArrayNum) {
        HashCount *= 2;
        Rehash();
    }
    return Pair->Value;
}
