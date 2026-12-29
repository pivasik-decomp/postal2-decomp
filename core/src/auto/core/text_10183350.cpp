typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct FArchive {
    virtual void V0();
    virtual void Serialize(void* V, INT Length);
};
struct UBoolProperty {
    BYTE Pad0[0x6C];
    DWORD BitMask;
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UBoolProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    BYTE B = (*(DWORD*)Value & BitMask) != 0;
    Ar.Serialize(&B, 1);
    if (B)
        *(DWORD*)Value |= BitMask;
    else
        *(DWORD*)Value &= ~BitMask;
}
