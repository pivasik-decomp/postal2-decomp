typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UPackageMap;
struct FArchive {
    virtual void V0();
    virtual void V1();
    virtual void SerializeBits(void* Src, INT LengthBits);
};
struct UBoolProperty {
    BYTE Pad0[0x6C];
    DWORD BitMask;
    INT NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const;
};
INT UBoolProperty::NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const {
    BYTE Value = (*(DWORD*)Data & BitMask) != 0;
    Ar.SerializeBits(&Value, 1);
    if (Value)
        *(DWORD*)Data |= BitMask;
    else
        *(DWORD*)Data &= ~BitMask;
    return 1;
}
