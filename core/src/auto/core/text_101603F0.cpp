typedef unsigned long DWORD;
typedef int INT;
struct FNameEntry {
    INT Index;
    DWORD Flags;
};
struct FName {
    static INT Initialized;
    static FNameEntry** NamesData;
    static INT NamesNum;
};
struct FOutputDevice {
    virtual void Serialize(const wchar_t* V, INT Event);
    void Log(const wchar_t* S);
};
void FOutputDevice::Log(const wchar_t* S) {
    if (!FName::Initialized || FName::NamesNum <= 760 || !(FName::NamesData[760]->Flags & 0x1000)) {
        Serialize(S, 760);
    }
}
