typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct FArchive;
struct UObject {
    virtual void Dummy0(); virtual void Dummy1(); virtual void Dummy2(); virtual void Dummy3();
    virtual void Dummy4(); virtual void Dummy5(); virtual void Dummy6(); virtual void Dummy7();
    virtual void Dummy8(); virtual void Dummy9(); virtual void Dummy10(); virtual void Dummy11();
    virtual void Dummy12(); virtual void Dummy13(); virtual void Dummy14(); virtual void Dummy15();
    virtual void Dummy16(); virtual void Dummy17(); virtual void Dummy18(); virtual void Dummy19();
    virtual void Dummy20(); virtual void Dummy21(); virtual void Dummy22(); virtual void Dummy23();
    virtual void Dummy24(); virtual void Dummy25(); virtual void Dummy26(); virtual void Dummy27();
    virtual void Dummy28(); virtual void Dummy29(); virtual void Dummy30(); virtual void Dummy31();
    virtual void Dummy32();
    virtual void SerializeBin(FArchive& Ar, void* Data, INT MaxReadBytes);
    virtual void SerializeTaggedProperties(FArchive& Ar, BYTE* Data, UObject* DefaultsClass);
    BYTE Pad4[0x1C];
    DWORD Name;
};
struct FArchive {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual FArchive& operator<<(UObject* Res);
    INT ArVer;
    INT ArNetVer;
    INT ArLicenseeVer;
    INT ArIsLoading;
    INT ArIsSaving;
};
struct UStructProperty {
    BYTE Pad0[0x6C];
    UObject* Struct;
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UStructProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    if ((Ar.ArIsLoading || Ar.ArIsSaving) && Ar.ArVer >= 118 && Struct->Name != 87 && Struct->Name != 88 && Struct->Name != 90) {
        Struct->SerializeTaggedProperties(Ar, (BYTE*)Value, 0);
    } else {
        Ar << Struct;
        Struct->SerializeBin(Ar, Value, MaxReadBytes);
    }
}
