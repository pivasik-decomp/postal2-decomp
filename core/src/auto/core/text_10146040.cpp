struct FKey {
    int Pad;
    int Hash;
};
struct TPair {
    int HashNext;
    FKey* Key;
    int Value;
};
struct TMapBase {
    TPair* PairsData;
    int PairsNum;
    int PairsMax;
    int* Hash;
    int HashCount;
    int& Add1(FKey* const& InKey, const int& InValue);
    int& Set(FKey* const& InKey, const int& InValue);
};
int& TMapBase::Set(FKey* const& InKey, const int& InValue) {
    FKey* K = InKey;
    int iHash = ((K ? K->Hash : 0) & (HashCount - 1));
    for (int i = Hash[iHash]; i != -1; i = PairsData[i].HashNext) {
        if (PairsData[i].Key == K) {
            PairsData[i].Value = InValue;
            return PairsData[i].Value;
        }
    }
    return Add1(InKey, InValue);
}
