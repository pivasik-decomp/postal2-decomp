enum EName { NAME_Log = 0x2F8 };

__declspec(dllimport) const wchar_t* __cdecl appTimestamp();
extern const wchar_t D_10923514[];
extern void* Vtbl[];

struct FArchive {
    virtual ~FArchive() = 0;
};

struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const wchar_t* Fmt, ...);
};

struct FOutputDeviceFile : public FOutputDevice {
    void* vtbl;
    FArchive* LogAr;
    void Dtor();
};

void FOutputDeviceFile::Dtor() {
    vtbl = Vtbl;
    if (LogAr) {
        Logf(NAME_Log, D_10923514, appTimestamp());
        delete LogAr;
        LogAr = 0;
    }
}
