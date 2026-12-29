typedef int INT;
struct FArchive {
    virtual ~FArchive();
    virtual FArchive& ByteOrderSerialize(void* V, INT Length);
};
struct UByteProperty {
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UByteProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    Ar.ByteOrderSerialize(Value, 1);
}
