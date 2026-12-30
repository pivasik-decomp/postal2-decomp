extern "C" unsigned int __cdecl appStrihash(const wchar_t* Data);
extern "C" int __cdecl appStricmp(const wchar_t* String1, const wchar_t* String2);

struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    const wchar_t* operator*() const { return ArrayNum ? Data : L""; }
};

struct UObject;

struct TMapStrObj {
    struct FPair {
        int HashNext;
        FString Key;
        UObject* Value;
    };
    FPair* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;

    UObject** Add(const wchar_t* InKey, UObject* const& InValue);
    UObject** Set(const wchar_t* InKey, UObject* const& InValue);
};

UObject** TMapStrObj::Set(const wchar_t* InKey, UObject* const& InValue) {
    for (int i = Hash[appStrihash(InKey) & (HashCount - 1)]; i != -1; i = Data[i].HashNext) {
        if (appStricmp(*Data[i].Key, InKey) == 0) {
            Data[i].Value = InValue;
            return &Data[i].Value;
        }
    }
    return Add(InKey, InValue);
}
