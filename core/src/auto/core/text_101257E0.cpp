typedef int INT;
typedef wchar_t TCHAR;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
struct FString : public FArray {
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : L""; }
    FString& operator+=(const TCHAR* Str);
    FString& operator+=(const FString& Str);
};
FString& FString::operator+=(const FString& Str) {
    return *this += *Str;
}
