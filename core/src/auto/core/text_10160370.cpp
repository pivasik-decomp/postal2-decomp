typedef unsigned char BYTE;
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
struct FString {
    const wchar_t* Data;
    INT ArrayNum;
    const wchar_t* operator*() const {
        return ArrayNum ? Data : L"";
    }
};
struct FOutputDevice {
    virtual void Serialize(const wchar_t* V, INT Event);
    void Log(const FString& S);
};
void FOutputDevice::Log(const FString& S) {
    if (!FName::Initialized || FName::NamesNum <= 760 || !(FName::NamesData[760]->Flags & 0x1000)) {
        Serialize(*S, 760);
    }
}
