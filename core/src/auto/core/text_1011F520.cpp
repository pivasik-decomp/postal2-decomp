extern "C" {
extern wchar_t D_1019FF84[];
int func_1013A5E0(const wchar_t* A, const wchar_t* B);
}
struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    const wchar_t* operator*() const { return ArrayNum ? Data : D_1019FF84; }
};
struct FEdLoadError {
    int Type;
    FString Name;
    int operator==(const FEdLoadError& Other) const;
};
int FEdLoadError::operator==(const FEdLoadError& Other) const {
    return Type == Other.Type && func_1013A5E0(*Name, *Other.Name) == 0;
}
