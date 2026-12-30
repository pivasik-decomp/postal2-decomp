class FString {
public:
    char pad[12];
    __declspec(dllimport) const wchar_t* operator*() const;
};
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" const wchar_t D_10651178[];
extern "C" unsigned long __cdecl func_10469630(const wchar_t* s);
inline void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
struct TPair {
    int HashNext;
    FString Key;
    char Val[12];
};
struct TMapBase {
    TPair* Pairs_Data;
    int Pairs_Num;
    int Pairs_Max;
    int* Hash;
    int HashCount;
};
extern "C" void __fastcall func_104604D0(TMapBase* self) {
    int* NewHash = new(D_10651178) int[self->HashCount];
    for (int i = 0; i < self->HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < self->Pairs_Num; i++) {
        TPair& Pair = self->Pairs_Data[i];
        int h = (int)func_10469630(*Pair.Key);
        int iHash = (self->HashCount - 1) & h;
        Pair.HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    GMalloc->Free(self->Hash);
    self->Hash = NewHash;
}
