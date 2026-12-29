
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) unsigned long GetIndex() const;
};
extern "C" const wchar_t D_102BB464[];
struct FPair {
    int HashNext;
    UObject* Key;
    unsigned char Value[0xc];
};
struct FMapBase {
    FPair* Pairs;
    int NumPairs;
    int MaxPairs;
    int* Hash;
    int HashCount;
};
static __forceinline void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
extern "C" void __fastcall func_10245E60(FMapBase* self) {
    int* NewHash = new(D_102BB464) int[self->HashCount];
    for (int i = 0; i < self->HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < self->NumPairs; i++) {
        FPair& Pair = self->Pairs[i];
        unsigned long h = Pair.Key ? Pair.Key->GetIndex() : 0;
        int iHash = h & (self->HashCount - 1);
        Pair.HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    GMalloc->Free(self->Hash);
    self->Hash = NewHash;
}
