// --- repacked from src/auto/core/w254_func_101740E0.cpp (0x101740E0) ---
typedef wchar_t TCHAR;
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const TCHAR* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const TCHAR* Tag);
    virtual void Free(void* Original);
};
extern "C" FMalloc* D_101F000C;
extern "C" const TCHAR D_101A1D94[];
inline void* operator new[](unsigned int Size, const TCHAR* Tag) {
    return D_101F000C->Malloc(Size, Tag);
}
inline void operator delete(void* Ptr) {
    D_101F000C->Free(Ptr);
}
struct UObj {
    unsigned char pad00[0x4];
    int HashIndex;
};
inline unsigned int GetTypeHash(const UObj* Obj) {
    return Obj ? Obj->HashIndex : 0;
}
struct FPair {
    int HashNext;
    UObj* Key;
    int Val1;
    int Val2;
};
struct FMap {
    FPair* PairsData;
    int PairsNum;
    int PairsMax;
    int* Hash;
    int HashCount;
    void __thiscall Rehash();
};
void FMap::Rehash() {
    int* NewHash = new (D_101A1D94) int[HashCount];
    for (int i = 0; i < HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < PairsNum; i++) {
        FPair& P = PairsData[i];
        int iHash = GetTypeHash(P.Key) & (HashCount - 1);
        P.HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    delete Hash;
    Hash = NewHash;
}
