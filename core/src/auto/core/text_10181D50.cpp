typedef unsigned char BYTE;
typedef int INT;
extern "C" BYTE appCeilLogTwo(INT Arg);
struct UEnum {
    BYTE Pad0[0x38];
    INT Num;
};
struct FArchive {
    virtual ~FArchive();
    virtual void v1();
    virtual void SerializeBits(void* Src, INT LengthBits);
};
struct UPackageMap;
struct UByteProperty {
    BYTE Pad0[0x6C];
    UEnum* Enum;
    INT NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const;
};
INT UByteProperty::NetSerializeItem(FArchive& Ar, UPackageMap* Map, void* Data) const {
    Ar.SerializeBits(Data, Enum ? appCeilLogTwo(Enum->Num) : 8);
    return 1;
}
