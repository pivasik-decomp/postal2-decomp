struct FKey { int Pad; int Val; };
struct TPair {
    int HashNext; FKey* Key; int Value;
    TPair(FKey* const& K, const int& V) : Key(K), Value(V) {}
};
inline void* operator new(unsigned int Size, TPair* Ptr) { return Ptr; }
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TMapBase : public TArrayBase {
    int* Hash;
    int HashCount;
    void __thiscall Rehash();
    int& __thiscall Add(FKey* const& InKey, const int& InValue);
};
int& __thiscall TMapBase::Add(FKey* const& InKey, const int& InValue) {
    int Index = ArrayNum;
    ArrayNum = Index + 1;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(12);
    }
    TPair* Pair = new(&((TPair*)Data)[Index]) TPair(InKey, InValue);
    int iHash = (Pair->Key ? Pair->Key->Val : 0) & (HashCount - 1);
    Pair->HashNext = Hash[iHash];
    Hash[iHash] = ArrayNum - 1;
    if (HashCount * 2 + 8 < ArrayNum) {
        HashCount *= 2;
        Rehash();
    }
    return Pair->Value;
}
