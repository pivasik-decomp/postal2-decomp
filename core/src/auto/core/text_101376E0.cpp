struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
};

struct UObject {
    int pad0;
    int Index;
};

struct TMapObj {
    struct FPair {
        int HashNext;
        UObject* Key;
        UObject* Value;
    };
    FArray Pairs;
    int* Hash;
    int HashCount;

    void Relax();
    UObject** Add(UObject* const& InKey, UObject* const& InValue);
};

UObject** TMapObj::Add(UObject* const& InKey, UObject* const& InValue) {
    int Index = Pairs.ArrayNum;
    Pairs.ArrayNum = Index + 1;
    if (Pairs.ArrayNum > Pairs.ArrayMax) {
        Pairs.ArrayMax = Pairs.ArrayNum + 3 * Pairs.ArrayNum / 8 + 32;
        Pairs.Realloc(sizeof(FPair));
    }
    FPair* Pair = (FPair*)Pairs.Data + Index;
    if (Pair) {
        Pair->Key = InKey;
        Pair->Value = InValue;
    } else {
        Pair = 0;
    }
    int iHash = (Pair->Key ? Pair->Key->Index : 0) & (HashCount - 1);
    Pair->HashNext = Hash[iHash];
    Hash[iHash] = Pairs.ArrayNum - 1;
    if (HashCount * 2 + 8 < Pairs.ArrayNum) {
        HashCount *= 2;
        Relax();
    }
    return &Pair->Value;
}
