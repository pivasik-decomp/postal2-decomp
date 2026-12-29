struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" {
extern FMalloc* D_101F000C;
extern wchar_t D_101A1D94[];
}
__forceinline void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return D_101F000C->Malloc(Size, Tag);
}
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
    void Rehash();
};
void TMapBase::Rehash() {
    int* NewHash = new(D_101A1D94) int[HashCount];
    for (int i = 0; i < HashCount; i++) {
        NewHash[i] = -1;
    }
    for (int i = 0; i < PairsNum; i++) {
        TPair& Pair = PairsData[i];
        int iHash = ((Pair.Key ? Pair.Key->Hash : 0) & (HashCount - 1));
        Pair.HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    D_101F000C->Free(Hash);
    Hash = NewHash;
}
