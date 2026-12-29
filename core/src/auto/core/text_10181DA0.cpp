typedef int INT;
struct UObject;
struct FName { INT Index; };
struct FScriptDelegate {
    UObject* Object;
    FName FunctionName;
};
struct FArchive {
    virtual ~FArchive();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual FArchive& operator<<(FName& N);
    virtual FArchive& operator<<(UObject*& Res);
};
struct UDelegateProperty {
    INT NetSerializeItem(FArchive& Ar, void* Map, void* Data) const;
};
INT UDelegateProperty::NetSerializeItem(FArchive& Ar, void* Map, void* Data) const {
    FScriptDelegate* D = (FScriptDelegate*)Data;
    Ar << D->Object << D->FunctionName;
    return 1;
}
