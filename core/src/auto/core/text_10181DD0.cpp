typedef int INT;
struct FArchive;
struct UPackageMap;
struct UFixedArrayProperty {
    INT NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const;
};
INT UFixedArrayProperty::NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const {
    return 1;
}
