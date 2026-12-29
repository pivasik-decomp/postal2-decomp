typedef int INT;
struct UObject;
struct FArchive {
    virtual ~FArchive();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(UObject*& Res);
};
struct UObjectProperty {
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UObjectProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    Ar << *(UObject**)Value;
}
