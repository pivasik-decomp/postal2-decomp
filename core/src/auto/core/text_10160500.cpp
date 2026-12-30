
extern void __cdecl appGetVarArgs(wchar_t* Dest, int Count, const wchar_t** Fmt);
struct FNameEntry { int Index; int Flags; };
struct FName {
    static int Initialized;
    static FNameEntry** NamesData;
    static int NamesNum;
};
struct FOutputDevice {
    virtual void Serialize(const wchar_t* Data, int Event) = 0;
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
void __cdecl FOutputDevice::Logf(const wchar_t* Fmt, ...) {
    if (!FName::Initialized || FName::NamesNum <= 760 || !(FName::NamesData[760]->Flags & 0x1000)) {
        wchar_t TempStr[4096];
        appGetVarArgs(TempStr, 4096, &Fmt);
        Serialize(TempStr, 760);
    }
}
