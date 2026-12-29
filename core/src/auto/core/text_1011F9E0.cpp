typedef int INT;
typedef wchar_t TCHAR;
extern INT appStricmp(const TCHAR* String1, const TCHAR* String2);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
struct FString : public FArray {
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : L""; }
    INT operator==(const TCHAR* Other) const;
};
INT FString::operator==(const TCHAR* Other) const {
    return appStricmp(**this, Other) == 0;
}
