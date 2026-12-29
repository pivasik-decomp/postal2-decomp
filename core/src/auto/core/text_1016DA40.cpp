typedef unsigned short TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" unsigned int __cdecl appStrihash(const TCHAR* Data);
struct FString {
    TCHAR* Data; int ArrayNum; int ArrayMax;
    const TCHAR* operator*() const { return ArrayNum ? Data : D_1019FF84; }
};
struct TPair {
    int HashNext;
    FString Key;
    int Value;
    TPair(const FString& K, const int& V);
};
inline void* operator new(unsigned int Size, TPair* Ptr) { return Ptr; }
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TMapStr : public TArrayBase {
    int* Hash; int HashCount;
    void __thiscall Rehash();
    int& __thiscall Add(const FString& InKey, const int& InValue);
};
int& __thiscall TMapStr::Add(const FString& InKey, const int& InValue) {
    int Index = ArrayNum;
    ArrayNum = Index + 1;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(0x14);
    }
    TPair* Pair = new(&((TPair*)Data)[Index]) TPair(InKey, InValue);
    int iHash = appStrihash(*Pair->Key) & (HashCount - 1);
    Pair->HashNext = Hash[iHash];
    Hash[iHash] = ArrayNum - 1;
    if (HashCount * 2 + 8 < ArrayNum) {
        HashCount *= 2;
        Rehash();
    }
    return Pair->Value;
}
