extern "C" int __cdecl appStricmp(const wchar_t* String1, const wchar_t* String2);

struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    const wchar_t* operator*() const { return ArrayNum ? Data : L""; }
};

struct TMapStr28 {
    struct FPair {
        int HashNext;
        FString Key;
        char Value[0xc];
    };
    FPair* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;

    void RemovePairIndex(int Index, int Count);
    void Rehash();
    void Relax() {
        while (HashCount > ArrayNum * 2 + 8)
            HashCount /= 2;
        Rehash();
    }
    int Remove(const wchar_t* InKey);
};

int TMapStr28::Remove(const wchar_t* InKey) {
    int Count = 0;
    for (int i = ArrayNum - 1; i >= 0; i--) {
        if (appStricmp(*Data[i].Key, InKey) == 0) {
            RemovePairIndex(i, 1);
            Count++;
        }
    }
    if (Count)
        Relax();
    return Count;
}
