typedef int INT;
struct UPackageMap;
struct FArchive {
    virtual ~FArchive();
    virtual FArchive& ByteOrderSerialize(void* V, INT Length);
};
struct UFloatProperty {
    INT NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const;
};
INT UFloatProperty::NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const {
    Ar.ByteOrderSerialize(Data, 4);
    return 1;
}
