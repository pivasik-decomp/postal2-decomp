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
struct FGuid { unsigned int A, B, C, D; };
struct TA1 : FArray { TA1& operator=(const TA1&); };
struct TA2 : FArray { TA2& operator=(const TA2&); };
struct TA3 : FArray { TA3& operator=(const TA3&); };
struct TA4 : FArray { TA4& operator=(const TA4&); };
struct TA5 : FArray { TA5& operator=(const TA5&); };
struct UState {
    unsigned char pad[0x488];
    UState& operator=(const UState& Other);
};
struct UClass : UState {
    unsigned int ClassFlags;
    int ClassUnique;
    FGuid ClassGuid;
    void* ClassWithin;
    int ClassConfigName;
    TA1 NetFields;
    TA2 Dependencies;
    TA3 PackageImports;
    TA4 ClassDefaultObject;
    TA5 ClassDefaultProp;
    TA4 ClassExtra;
    int Pad4F0;
    int Pad4F4;
    FString DefaultPropText;
    UClass& operator=(const UClass& Other);
};
UClass& UClass::operator=(const UClass& Other) {
    UState::operator=(Other);
    ClassFlags = Other.ClassFlags;
    ClassUnique = Other.ClassUnique;
    ClassGuid = Other.ClassGuid;
    ClassWithin = Other.ClassWithin;
    ClassConfigName = Other.ClassConfigName;
    NetFields = Other.NetFields;
    Dependencies = Other.Dependencies;
    PackageImports = Other.PackageImports;
    ClassDefaultObject = Other.ClassDefaultObject;
    ClassDefaultProp = Other.ClassDefaultProp;
    ClassExtra = Other.ClassExtra;
    Pad4F0 = Other.Pad4F0;
    Pad4F4 = Other.Pad4F4;
    DefaultPropText.CopyFrom(Other.DefaultPropText);
    return *this;
}
