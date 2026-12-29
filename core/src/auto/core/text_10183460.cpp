typedef int INT;
struct FArchive {
    virtual ~FArchive();
    virtual FArchive& ByteOrderSerialize(void* V, INT Length);
};
struct UFloatProperty {
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UFloatProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    Ar.ByteOrderSerialize(Value, 4);
}
