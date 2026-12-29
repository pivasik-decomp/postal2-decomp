typedef int INT;
typedef int UBOOL;
extern "C" INT appStricmp(const wchar_t* String1, const wchar_t* String2);
struct FString {
    wchar_t* Data;
    INT ArrayNum;
    UBOOL operator>=(const FString& Other) const;
};
UBOOL FString::operator>=(const FString& Other) const {
    return appStricmp(ArrayNum ? Data : L"", Other.ArrayNum ? Other.Data : L"") >= 0;
}
