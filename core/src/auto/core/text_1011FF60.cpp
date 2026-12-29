struct FString {
    wchar_t* Data;
    int ArrayNum;
    operator int() const;
};
FString::operator int() const { return ArrayNum != 0; }
