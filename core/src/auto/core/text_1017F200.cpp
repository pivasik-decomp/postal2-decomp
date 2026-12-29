typedef unsigned char BYTE;
typedef int INT;
struct UProperty {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32();
    virtual INT Identical(const void* A, const void* B) const;
    BYTE Pad4[0x34];
    INT ElementSize;
};
struct UFixedArrayProperty {
    BYTE Pad0[0x6C];
    UProperty* Inner;
    INT Count;
    INT Identical(const void* A, const void* B) const;
};
INT UFixedArrayProperty::Identical(const void* A, const void* B) const {
    for (INT i = 0; i < Count; i++) {
        if (!Inner->Identical((BYTE*)A + i * Inner->ElementSize, B ? (BYTE*)B + i * Inner->ElementSize : 0))
            return 0;
    }
    return 1;
}
