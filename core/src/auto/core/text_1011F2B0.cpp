extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void Realloc(int ElementSize);
};
struct FString : FArray {
    inline FString& CopyFrom(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(sizeof(wchar_t));
            if (ArrayNum)
                memcpy(Data, Other.ArrayNum ? (const wchar_t*)Other.Data : L"", ArrayNum * sizeof(wchar_t));
        }
        return *this;
    }
};
struct TArrayFString : FArray { TArrayFString& operator=(const TArrayFString&); };
struct TArrayFName : FArray { TArrayFName& operator=(const TArrayFName&); };
struct UObject {
    unsigned char pad[0x2C];
    UObject& operator=(const UObject& Other);
};
struct USystem : UObject {
    int PurgeCacheDays;
    int SavePathUnused;
    FString SavePath;
    FString CachePath;
    FString CacheExt;
    TArrayFString Paths;
    TArrayFName Suppress;
    USystem& operator=(const USystem& Other);
};
USystem& USystem::operator=(const USystem& Other) {
    UObject::operator=(Other);
    PurgeCacheDays = Other.PurgeCacheDays;
    SavePathUnused = Other.SavePathUnused;
    SavePath.CopyFrom(Other.SavePath);
    CachePath.CopyFrom(Other.CachePath);
    CacheExt.CopyFrom(Other.CacheExt);
    Paths = Other.Paths;
    Suppress = Other.Suppress;
    return *this;
}
