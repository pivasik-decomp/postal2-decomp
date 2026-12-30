extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void Realloc(int ElementSize);
};
struct FString : FArray {
    inline FString& CopyFrom(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(sizeof(wchar_t));
            if (ArrayNum)
                memcpy(Data, Other.ArrayNum ? (const wchar_t*)Other.Data : L"", ArrayNum * sizeof(wchar_t));
        }
        return *this;
    }
};
struct UObject {
    unsigned char pad[0x28];
    UObject& operator=(const UObject& Other);
};
struct UProperty : UObject {
    int F28, F2C, F30, F34, F38, F3C, F40;
    unsigned short RepOffset, RepIndex;
    int F48, F4C, F50, F54, F58, F5C;
    FString Category;
    UProperty& operator=(const UProperty& Other);
};
UProperty& UProperty::operator=(const UProperty& Other) {
    UObject::operator=(Other);
    F28 = Other.F28;
    F2C = Other.F2C;
    F30 = Other.F30;
    F34 = Other.F34;
    F38 = Other.F38;
    F3C = Other.F3C;
    F40 = Other.F40;
    RepOffset = Other.RepOffset;
    RepIndex = Other.RepIndex;
    F48 = Other.F48;
    F4C = Other.F4C;
    F50 = Other.F50;
    F54 = Other.F54;
    F58 = Other.F58;
    F5C = Other.F5C;
    Category.CopyFrom(Other.Category);
    return *this;
}
