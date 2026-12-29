typedef int INT;
typedef int UBOOL;
extern "C" INT appStricmp(const wchar_t* String1, const wchar_t* String2);
struct FString {
    wchar_t* Data;
    INT ArrayNum;
    UBOOL operator!=(const wchar_t* Other) const;
};
UBOOL FString::operator!=(const wchar_t* Other) const {
    return appStricmp(ArrayNum ? Data : L"", Other) != 0;
}
