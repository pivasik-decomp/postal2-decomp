typedef int INT;
struct FName { INT Index; };
struct FArchive {
    virtual ~FArchive();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual FArchive& operator<<(FName& N);
};
struct UNameProperty {
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UNameProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    Ar << *(FName*)Value;
}
