typedef unsigned long DWORD;
typedef int INT;
enum EName { NAME_None = 0 };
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
    virtual void Serialize(const wchar_t* V, EName Event);
    void Log(EName Event, const FString& S);
};
void FOutputDevice::Log(EName Event, const FString& S) {
    if (!FName::Initialized || Event >= FName::NamesNum || !(FName::NamesData[Event]->Flags & 0x1000)) {
        Serialize(*S, Event);
    }
}
