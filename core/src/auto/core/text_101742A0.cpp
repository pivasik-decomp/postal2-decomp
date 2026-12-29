struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" {
extern FMalloc* D_101F000C;
extern wchar_t D_101A1D94[];
extern wchar_t D_1019FF84[];
int func_1015C9E0(const wchar_t* Str);
}
__forceinline void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return D_101F000C->Malloc(Size, Tag);
}
struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    const wchar_t* operator*() const { return ArrayNum ? Data : D_1019FF84; }
};
struct TPair {
    int HashNext;
    FString Key;
    unsigned char Value[12];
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
        int iHash = func_1015C9E0(*Pair.Key) & (HashCount - 1);
        Pair.HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    D_101F000C->Free(Hash);
    Hash = NewHash;
}
