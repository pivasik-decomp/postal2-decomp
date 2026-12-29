typedef int INT;
typedef wchar_t TCHAR;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
struct FString : public FArray {
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : L""; }
    INT InStr(const TCHAR* Substr, INT Right) const;
    INT InStr(const FString& Substr, INT Right) const;
};
INT FString::InStr(const FString& Substr, INT Right) const {
    return InStr(*Substr, Right);
}
