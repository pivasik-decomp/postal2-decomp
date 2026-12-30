
struct FOutputDevice {
    void Logf(const wchar_t* Fmt, ...);
};
extern FOutputDevice* GLog;
struct UObject {
    virtual ~UObject();
    const wchar_t* GetFullName(wchar_t* Str) const;
};
struct UProperty : public UObject {
    int pad_04[13];
    int ElementSize; // +0x38
    int pad_3C[3];
    int Offset;      // +0x48
    virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
    virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();
    virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20();
    virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25();
    virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30();
    virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40();
    virtual void p41(); virtual void p42();
    virtual void DestroyValue(void* Dest) const;
};
struct UFixedArrayProperty : public UProperty {
    int pad_4C[8];
    UProperty* Inner; // +0x6C
    int Count;        // +0x70
    virtual void DestroyValue(void* Dest) const;
};
void UFixedArrayProperty::DestroyValue(void* Dest) const {
    if (!Offset && !ElementSize) {
        GLog->Logf(L"Bad UFixedArrayProperty destruction: %s", GetFullName(0));
        return;
    }
    for (int i = 0; i < Count; i++)
        Inner->DestroyValue((unsigned char*)Dest + i * Inner->ElementSize);
}
