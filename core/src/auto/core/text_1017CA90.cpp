
struct FOutputDevice {
    void Logf(const wchar_t* Fmt, ...);
};
extern FOutputDevice* GLog;
struct UObject {
    virtual ~UObject();
    const wchar_t* GetFullName(wchar_t* Str) const;
};
struct UMapProperty : public UObject {
    int pad_04[13];
    int ElementSize; // +0x38
    int pad_3C[3];
    int Offset;      // +0x48
    virtual void DestroyValue(void* Dest) const;
};
void UMapProperty::DestroyValue(void* Dest) const {
    if (!Offset && !ElementSize)
        GLog->Logf(L"Bad UMapProperty destruction: %s", GetFullName(0));
}
