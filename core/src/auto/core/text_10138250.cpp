// --- repacked from src/auto/core/w252_func_101384C0.cpp (0x101384C0) ---
struct FMalloc {
    virtual void *Malloc(unsigned int Count, const unsigned short *Tag);
    virtual void *Realloc(void *Original, unsigned int Count, const unsigned short *Tag);
    virtual void Free(void *Original);
};
extern FMalloc *D_101F000C;
extern unsigned short D_101A1D94[];
inline void *operator new[](unsigned int Size, const unsigned short *Tag) {
    return D_101F000C->Malloc(Size, Tag);
}
struct FNameEntry { int pad0; unsigned int Hash; };
struct FPair { int HashNext; FNameEntry *Key; int Value; };
struct FArray { FPair *Data; int ArrayNum, ArrayMax; };
struct TMapBase { FArray Pairs; int *Hash; int HashCount; void Rehash(); };
void TMapBase::Rehash() {
int *NewHash = new (D_101A1D94) int[HashCount];
    for (int i = 0; i < HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < Pairs.ArrayNum; i++) {
        FPair *P = &Pairs.Data[i];
        int iHash = (P->Key ? P->Key->Hash : 0) & (HashCount - 1);
        P->HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    D_101F000C->Free(Hash);
    Hash = NewHash;
}
