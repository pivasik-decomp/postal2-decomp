typedef int INT;
struct FString {
    wchar_t* Data;
    INT ArrayNum;
    wchar_t& operator[](INT i);
};
wchar_t& FString::operator[](INT i) {
    return Data[i];
}
