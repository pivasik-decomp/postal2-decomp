
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
    int Pad[3];
};
extern "C" const wchar_t D_10921ED0[];
extern "C" unsigned int __cdecl D_1090146F(const wchar_t*);
struct FPair {
    int HashNext;
    FString Key;
    unsigned char Value[0x0c];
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
extern "C" void __fastcall func_10914600(FMapBase* self) {
    int* NewHash = new(D_10921ED0) int[self->HashCount];
    for (int i = 0; i < self->HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < self->NumPairs; i++) {
        FPair& Pair = self->Pairs[i];
        int iHash = D_1090146F(*Pair.Key);
        int& Head = NewHash[(self->HashCount - 1) & iHash];
        Pair.HashNext = Head;
        Head = i;
    }
    GMalloc->Free(self->Hash);
    self->Hash = NewHash;
}
