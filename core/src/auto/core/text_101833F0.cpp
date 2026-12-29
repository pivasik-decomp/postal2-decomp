typedef unsigned char BYTE;
typedef int INT;
struct FArchive;
struct UProperty {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
    BYTE Pad4[0x34];
    INT ElementSize;
};
struct UFixedArrayProperty {
    BYTE Pad0[0x6C];
    UProperty* Inner;
    INT Count;
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UFixedArrayProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    for (INT i = 0; i < Count; i++)
        Inner->SerializeItem(Ar, (BYTE*)Value + i * Inner->ElementSize, MaxReadBytes > 0 ? MaxReadBytes / Count : 0);
}
