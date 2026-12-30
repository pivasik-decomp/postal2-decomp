typedef unsigned int DWORD;
typedef int EName;
struct FNameEntry {
    int Index;
    DWORD Flags;
    char Name[1];
};
struct FName {
    static int Initialized;
    static FNameEntry** Names;
    static int NumNames;
};
extern void __cdecl appGetVarArgs(wchar_t* Dest, int Count, const wchar_t*& Fmt);

class FOutputDevice {
public:
    virtual void Serialize(const wchar_t* V, EName Event) = 0;
    void Logf(EName E, const wchar_t* Fmt, ...);
};

void FOutputDevice::Logf(EName E, const wchar_t* Fmt, ...) {
    if (!FName::Initialized || E >= FName::NumNames || !(FName::Names[E]->Flags & 0x1000)) {
        wchar_t TempStr[4096];
        appGetVarArgs(TempStr, 4096, Fmt);
        Serialize(TempStr, E);
    }
}
