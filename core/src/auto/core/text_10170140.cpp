extern "C" unsigned int __cdecl appStrihash(const wchar_t* Data);
extern "C" int __cdecl appStricmp(const wchar_t* String1, const wchar_t* String2);

struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    const wchar_t* operator*() const { return ArrayNum ? Data : L""; }
    int operator==(const FString& Other) const { return appStricmp(**this, *Other) == 0; }
};

struct TMapStrVal {
    struct FPair {
        int HashNext;
        FString Key;
        void* Value;
    };
    FPair* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;

    void** Find(const FString& InKey) const;
};

void** TMapStrVal::Find(const FString& InKey) const {
    for (int i = Hash[appStrihash(*InKey) & (HashCount - 1)]; i != -1; i = Data[i].HashNext) {
        if (Data[i].Key == InKey) {
            return &Data[i].Value;
        }
    }
    return 0;
}
