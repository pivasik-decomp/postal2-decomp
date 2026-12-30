class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
    int operator==(const FString& Other) const;
    unsigned char pad[12];
};
extern "C" unsigned long __cdecl appStrihash(const wchar_t* S);
inline unsigned long GetTypeHash(const FString& S) {
    return appStrihash(*S);
}
struct TPairSS {
    int HashNext;
    FString Key;
    FString Value;
};
struct FPairArr {
    TPairSS* Data;
    int ArrayNum;
    int ArrayMax;
    inline TPairSS& operator()(int i) { return Data[i]; }
};
struct TMapSS {
    FPairArr Pairs;
    int* Hash;
    int HashCount;
    FString* Find(const FString& Key);
};
FString* TMapSS::Find(const FString& Key) {
    int iHash = (GetTypeHash(Key) & (HashCount - 1));
    for (int i = Hash[iHash]; i != -1; i = Pairs(i).HashNext)
        if (Pairs(i).Key == Key)
            return &Pairs(i).Value;
    return 0;
}
