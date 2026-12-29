typedef int INT;
struct FString {
    wchar_t* Data;
    INT ArrayNum;
    FString& operator+=(const wchar_t* Str);
    FString& operator*=(const wchar_t* Str);
};
FString& FString::operator*=(const wchar_t* Str) {
    if (ArrayNum > 1 && Data[ArrayNum - 2] != L'\\')
        *this += L"\\";
    return *this += Str;
}
