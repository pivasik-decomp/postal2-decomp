
struct FString { int Data; int ArrayNum; int ArrayMax; };
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
extern "C" unsigned int __cdecl GetTypeHash_R36(const FString* S);

inline void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
inline void appFree(void* Ptr) {
    GMalloc->Free(Ptr);
}
extern "C" const wchar_t D_10921ED0[];

struct TPairR36 {
    int HashNext;
    FString Key;
    char Val[20];
};

struct TMapR36 {
    TPairR36* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    int GetNum() { return Num; }
    void Rehash();
};

void TMapR36::Rehash() {
    int* NewHash = new(D_10921ED0) int[HashCount];
    if (0) {} else {
        for (int i = 0; i < HashCount; i++)
            NewHash[i] = -1;
    }
    if (0) {} else {
        for (int i = 0; i < GetNum(); i++) {
            TPairR36* Pair = &Pairs[i];
            int iHash = GetTypeHash_R36(&Pair->Key) & (HashCount - 1);
            Pair->HashNext = NewHash[iHash];
            NewHash[iHash] = i;
        }
    }
    appFree(Hash);
    Hash = NewHash;
}
