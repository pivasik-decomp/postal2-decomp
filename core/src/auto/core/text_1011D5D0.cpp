struct TArray4 {
    void* Data; int Num; int Max;
    TArray4& __thiscall operator=(const TArray4& Other);
};
struct TArray12 {
    void* Data; int Num; int Max;
    TArray12& __thiscall operator=(const TArray12& Other);
};
struct TMapBase {
    void* Pairs; int Num; int Max; void* Hash; int HashCount;
    TMapBase& __thiscall operator=(const TMapBase& Other) {
        *(TArray12*)this = *(const TArray12*)&Other;
        HashCount = Other.HashCount;
        Rehash();
        return *this;
    }
    void __thiscall Rehash();
};
struct FClassNetCache {
    TArray4 Fields;
    int RepProperties;
    int Class;
    int RepConditionals;
    int Super;
    TArray12 FieldMap;
    TMapBase FieldMap2;
    FClassNetCache& __thiscall operator=(const FClassNetCache& Other);
};
FClassNetCache& __thiscall FClassNetCache::operator=(const FClassNetCache& Other) {
    Fields = Other.Fields;
    RepProperties = Other.RepProperties;
    Class = Other.Class;
    RepConditionals = Other.RepConditionals;
    Super = Other.Super;
    FieldMap = Other.FieldMap;
    FieldMap2 = Other.FieldMap2;
    return *this;
}
