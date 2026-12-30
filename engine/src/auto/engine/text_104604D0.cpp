class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
    char pad[12];
};

class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};

__declspec(dllimport) extern FMalloc* GMalloc;
extern const wchar_t D_10651178[];
extern "C" unsigned int __cdecl func_10469630(const wchar_t* S);

struct MapPair {
    int HashNext;
    FString Key;
    char Value[0x0c];
};

struct TMapBase {
    MapPair* Pairs;
    int PairNum;
    int PairMax;
    int* Hash;
    int HashCount;

    void __thiscall func_104604D0();
};

void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}

void __thiscall TMapBase::func_104604D0() {
    int* NewHash = new (D_10651178) int[HashCount];
    for (int i = 0; i < HashCount; ++i) {
        NewHash[i] = -1;
    }
    for (int i = 0; i < PairNum; ++i) {
        MapPair& Pair = Pairs[i];
        unsigned int h = func_10469630(*Pair.Key);
        int iHash = h & (HashCount - 1);
        int& Bucket = NewHash[iHash];
        Pair.HashNext = Bucket;
        Bucket = i;
    }
    GMalloc->Free(Hash);
    Hash = NewHash;
}
