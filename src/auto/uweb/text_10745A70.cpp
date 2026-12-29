
void* __cdecl operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct __declspec(dllimport) FString {
    char pad[12];
    FString(const wchar_t*);
    const wchar_t* operator*() const;
    ~FString();
};
struct __declspec(dllimport) FString1 {
    char pad[12];
    FString1(const wchar_t*);
    ~FString1();
};
extern "C" unsigned int __cdecl GetTypeHashW(const wchar_t*);
struct TPair {
    int HashNext;
    FString Key;
    FString1 Value;
    TPair(const wchar_t* k, const wchar_t* v) : Key(k), Value(v) {}
};
struct TMapBase {
    FArray Pairs;
    int* Hash;
    int HashCount;
    void Rehash();
    FString1& Add(const wchar_t* InKey, const wchar_t* InValue);
};
FString1& TMapBase::Add(const wchar_t* InKey, const wchar_t* InValue) {
    TPair* Pair = new ((TPair*)Pairs.Data + Pairs.Add(1, sizeof(TPair))) TPair(InKey, InValue);
    int h = GetTypeHashW(*Pair->Key); int iHash = (HashCount - 1) & h;
    Pair->HashNext = Hash[iHash];
    Hash[iHash] = Pairs.ArrayNum - 1;
    if (HashCount * 2 + 8 < Pairs.ArrayNum) {
        HashCount *= 2;
        Rehash();
    }
    return Pair->Value;
}
