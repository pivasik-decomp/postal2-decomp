struct FArchive { char pad0[0x14]; int ArIsSaving; int pad1; int ArIsPersistent; };
struct UProperty { char pad0[0x3C]; unsigned int PropertyFlags; int ShouldSerializeValue(FArchive& Ar) const; };
int UProperty::ShouldSerializeValue(FArchive& Ar) const {
    int Skip = (PropertyFlags & 0x1000) || ((PropertyFlags & 0x2000) && Ar.ArIsPersistent) || ((PropertyFlags & 0x20000000) && Ar.ArIsSaving);
    return !Skip;
}
