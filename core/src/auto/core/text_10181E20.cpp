typedef int INT;
struct FArchive;
struct UPackageMap;
struct UMapProperty {
    INT NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const;
};
INT UMapProperty::NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const {
    return 1;
}
