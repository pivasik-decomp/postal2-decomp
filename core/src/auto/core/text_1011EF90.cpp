struct UObject {
    UObject& __thiscall operator=(const UObject& Other);
};
struct TArrayA {
    void* Data; int Num; int Max;
    TArrayA& __thiscall operator=(const TArrayA& Other);
};
struct TArrayB {
    void* Data; int Num; int Max;
    TArrayB& __thiscall operator=(const TArrayB& Other);
};
struct TMap1 {
    void* Pairs; int Num; int Max; void* Hash; int HashCount;
    void __thiscall Rehash();
    TMap1& __thiscall operator=(const TMap1& Other) {
        *(TArrayB*)this = *(const TArrayB*)&Other;
        HashCount = Other.HashCount;
        Rehash();
        return *this;
    }
};
struct TArrayC {
    void* Data; int Num; int Max;
    TArrayC& __thiscall operator=(const TArrayC& Other);
};
struct TMap2 {
    void* Pairs; int Num; int Max; void* Hash; int HashCount;
    void __thiscall Rehash();
    TMap2& __thiscall operator=(const TMap2& Other) {
        *(TArrayC*)this = *(const TArrayC*)&Other;
        HashCount = Other.HashCount;
        Rehash();
        return *this;
    }
};
struct TArray4 {
    void* Data; int Num; int Max;
    TArray4& __thiscall operator=(const TArray4& Other);
};
struct UPackageMap : public UObject {
    char Pad[0x28];
    TArrayA List;
    TMap1 LinkerMap;
    TMap2 ClassMap;
    TArray4 NameMap;
    int MaxObjectIndex;
    int MaxNameIndex;
    UPackageMap& __thiscall operator=(const UPackageMap& Other);
};
UPackageMap& __thiscall UPackageMap::operator=(const UPackageMap& Other) {
    UObject::operator=(Other);
    List = Other.List;
    LinkerMap = Other.LinkerMap;
    ClassMap = Other.ClassMap;
    NameMap = Other.NameMap;
    MaxObjectIndex = Other.MaxObjectIndex;
    MaxNameIndex = Other.MaxNameIndex;
    return *this;
}
