
class __declspec(dllimport) FString { public: const wchar_t* operator*() const; int d[3]; };
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" unsigned int __cdecl GetTypeHashStr(const wchar_t* S);
struct TPair { int HashNext; FString Key; FString Value; };
struct FArray { void* Data; int ArrayNum; int ArrayMax; };
struct TMapStr { FArray Pairs; int* Hash; int HashCount; void Rehash(); };
void* operator new[](unsigned int Size, const wchar_t* Tag) { return GMalloc->Malloc(Size, Tag); }

inline int MyHash(const FString& S) { return GetTypeHashStr(*S); }
void TMapStr::Rehash() {
    int* NewHash = new(L"Hash") int[HashCount];
    for (int i = 0; i < HashCount; i++) NewHash[i] = -1;
    for (int i = 0; i < Pairs.ArrayNum; i++) {
        TPair* Pair = &((TPair*)Pairs.Data)[i];
        int iHash = (MyHash(Pair->Key) & (HashCount - 1));
        Pair->HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    GMalloc->Free(Hash);
    Hash = NewHash;
}
