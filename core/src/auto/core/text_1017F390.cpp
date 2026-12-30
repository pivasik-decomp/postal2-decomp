
int appStricmp(const wchar_t* String1, const wchar_t* String2);
struct FString {
    wchar_t* Data;
    int ArrayNum;
    const wchar_t* operator*() const { return ArrayNum ? Data : L""; }
};
struct UStrProperty {
    int Identical(const void* A, const void* B) const;
};
int UStrProperty::Identical(const void* A, const void* B) const {
    return appStricmp(**(const FString*)A, B ? **(const FString*)B : L"") == 0;
}
